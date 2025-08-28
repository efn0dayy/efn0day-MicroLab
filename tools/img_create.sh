#!/usr/bin/env bash
set -e
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
OUT="$ROOT/out"
IMG="$OUT/micro.img"
dd if=/dev/zero of="$IMG" bs=1M count=64 >/dev/null 2>&1
if [ -f "$OUT/kernel.bin" ]; then
    dd if="$OUT/kernel.bin" of="$IMG" bs=512 seek=2048 conv=notrunc >/dev/null 2>&1
fi
echo "Disk image created at $IMG"
