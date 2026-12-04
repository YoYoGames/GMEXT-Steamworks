#!/bin/sh
# Builds and runs the native unit tests (no Steam needed). Run from anywhere.
set -e
here=$(cd "$(dirname "$0")" && pwd)
src="$here/../../source/Steamworks_gml/extensions/Steamworks/source/src"
out=$(mktemp -d)
for t in receive_hold_back_test voice_io_test; do
    echo "== $t"
    ${CXX:-c++} -std=c++17 -Wall -Wextra -I"$src" "$here/$t.cpp" -o "$out/$t"
    "$out/$t"
done
rm -rf "$out"
