#![no_std]
#![no_main]
use core::slice;

extern "C" {
    fn kputhex(b: u8);
    fn kprintf(ptr: *const u8, len: usize);
}

#[no_mangle]
pub extern "C" fn jit_execute(code_ptr: *const u8, len: usize) {
    if code_ptr.is_null() || len == 0 { return; }
    let bytes = unsafe { slice::from_raw_parts(code_ptr, len) };
    for &b in bytes { unsafe { kputhex(b); } }
    let msg = b"[efn0day Rust JIT completed]\n";
    unsafe { kprintf(msg.as_ptr(), msg.len()); }
}
