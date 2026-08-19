#!/usr/bin/env bash
set -euo pipefail

count=0
prev=""

while read -r number || [[ -n "$number" ]]; do
    if [[ -n "$prev" && "$number" -gt "$prev" ]]; then
        count=$((count + 1))
    fi

    prev="$number"
done <input.txt

echo "Count = $count"
