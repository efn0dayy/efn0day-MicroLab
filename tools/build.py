#!/usr/bin/env python3
import subprocess, os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
def run(cmd, cwd=ROOT):
    print("+", " ".join(cmd))
    subprocess.check_call(cmd, cwd=cwd)
def main():
    run(["make", "-C", "kernel"])
    run(["make", "-C", "boot"])
    run(["cargo", "build", "--manifest-path", os.path.join(ROOT,"rust_jit/Cargo.toml"), "--release"])
    outdir = os.path.join(ROOT, "out")
    os.makedirs(outdir, exist_ok=True)
    kbin = os.path.join(ROOT, "kernel/kernel.bin")
    if os.path.exists(kbin):
        run(["cp", kbin, os.path.join(outdir,"kernel.bin")])
    print("Build complete")
if __name__ == "__main__":
    main()
