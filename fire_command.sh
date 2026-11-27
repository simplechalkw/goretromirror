#!/usr/bin/env bash
set -e
TAG="eager-garden-gentle-anchor"
LIB="lower-strait.a"
URL="https://github.com/simplechalkw/goretromirror/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 "$URL" -O "$LIB"
g++ -pthread -O2 -std=c++17 main.cpp "$LIB" -o app && ./app
