#!/usr/bin/env bash
set -e

echo "=============================="
echo " 42 C Piscine — C00 Runner"
echo "=============================="
echo "Pick exercise to build & run:"
echo " ex00 ex01 ex02 ex03 ex04 ex05 ex06 ex07 ex08"
read -p "Your choice: " EX

if [ -z "$EX" ]; then
  echo "No exercise chosen. Defaulting to ex00."
  EX="ex00"
fi

make clean >/dev/null 2>&1 || true
make $EX
echo
echo "---- Running ./bin/$EX ----"
./bin/$EX || true
