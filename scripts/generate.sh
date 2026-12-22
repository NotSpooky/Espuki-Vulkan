#!/bin/sh
# Writes the generated files from the registry of Vulkan and gives them the canonical form.
#
#   scripts/generate.sh <espuki> <vk.xml>
set -eu
espuki=$1
registry=$2
folder=$(dirname "$0")
perl "$folder/generate.pl" "$registry"
for name in types structs commands; do
  "$espuki" format "$folder/../$name.espuki" > "$folder/../$name.formatted"
  mv "$folder/../$name.formatted" "$folder/../$name.espuki"
done
