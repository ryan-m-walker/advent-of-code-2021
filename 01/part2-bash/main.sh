#!/usr/bin/env bash
set -euo pipefail

numbers=()

while read -r number || [[ -n "$number" ]]; do
    numbers+=("$number")
done <input.txt

count=0
last_sum=""

for ((i = 0; i + 2 < ${#numbers[@]}; i++)); do
    sum=$((numbers[i] + numbers[i + 1] + numbers[i + 2]))

    if [[ -n "$last_sum" && "$sum" -gt "$last_sum" ]]; then
        count=$((count + 1))
    fi

    last_sum="$sum"
done

echo "Count = $count"
