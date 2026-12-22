#!/bin/sh
# Compares the library with the headers of Vulkan: the numbers, the sizes and the places of members, and every member of
# a sample of every struct. Then it runs a program that uses devices.espuki with a stand-in for the Vulkan library, which
# checks what it receives, so no graphics card is needed. CPATH names more folders for headers.
#
#   tests/run.sh <espuki>
set -eu
espuki=$1
cd "$(dirname "$0")"
build=$(mktemp -d)
trap 'rm -r "$build"' EXIT
clang -std=c11 -Wall -Werror -fsyntax-only layout.c
echo "passed $(grep -c _Static_assert layout.c) comparisons of numbers, sizes and places"
clang -std=c11 -Wall -Werror -shared -fPIC -o "$build/libsamples.so" samples.c
export CPATH="$PWD:${CPATH:-}" LIBRARY_PATH="$build:${LIBRARY_PATH:-}" LD_LIBRARY_PATH="$build"

run_part() {
  if "$espuki" build "$1.espuki" "$build/$1" > "$build/$1.log" 2>&1; then
    "$build/$1" > "$build/$1.report" 2>&1 || echo "FAILED $1 with exit status $?" >> "$build/$1.report"
  else
    { cat "$build/$1.log"; echo "FAILED to build $1"; } > "$build/$1.report"
  fi
}
# The stand-in has a folder of its own, since the loader of the system has the same name.
mkdir "$build/stand_in"
clang -shared -fPIC -o "$build/stand_in/libvulkan.so.1" stand_in.c
run_devices() {
  if "$espuki" build devices.espuki "$build/devices" > "$build/devices.log" 2>&1 &&
    LD_LIBRARY_PATH="$build/stand_in" "$build/devices" >> "$build/devices.log" 2>&1; then
    echo "passed the devices with the stand-in"
  else
    cat "$build/devices.log"
    echo "FAILED devices"
    return 1
  fi
}
run_devices &
devices=$!
for program in samples_*.espuki; do run_part "${program%.espuki}" & done
wait "$devices"
wait
if grep -hv "^passed " "$build"/*.report; then exit 1; fi
echo "passed $(cat "$build"/*.report | wc -l) samples of structs"
