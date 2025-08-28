#![no_std]
#![no_main]

extern "C" { fn jit_execute(data: *const u8, size: usize); }

#[no_mangle]
pub extern "C" fn fuzz_harness(data: *const u8, size: usize) -> i32 {
    if data.is_null() || size == 0 { return 0; }
    unsafe { jit_execute(data, size); }
    0
}
