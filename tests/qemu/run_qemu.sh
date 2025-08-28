#!/usr/bin/env bash
ROOT="$(cd "$(dirname "$0")/../.." && pwd)"
IMG="$ROOT/out/micro.img"
if [ -f "$IMG" ]; then
    qemu-system-x86_64 -m 512 -drive file="$IMG",format=raw -nographic -serial mon:stdio -cpu qemu64
else
    qemu-system-x86_64 -kernel "$ROOT/kernel/kernel.elf" -nographic -serial mon:stdio -cpu qemu64
fi
