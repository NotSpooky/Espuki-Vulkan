#!/bin/sh
# Compares the library with the headers of Vulkan: the numbers, the sizes and the places of members, and every member of
# a sample of every struct. CPATH names more folders for headers.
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
for program in samples_*.espuki; do run_part "${program%.espuki}" & done
wait
if grep -hv "^passed " "$build"/*.report; then exit 1; fi
echo "passed $(cat "$build"/*.report | wc -l) samples of structs"
