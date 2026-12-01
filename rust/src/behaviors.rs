//! FFI bindings for `behaviors`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "ole32", kind = "raw-dylib"))]
unsafe extern "C" {
    /// Refcount | PE Export | ABI __cdecl | ?Release@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAKXZ
    #[link_name = "?Release@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAKXZ"]
    pub fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_Release(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735) -> u32;

    /// Refcount | PE Export | ABI __cdecl | ?Release@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAKXZ
    #[link_name = "?Release@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAKXZ"]
    pub fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_Release(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84) -> u32;

    /// Refcount | PE Export | ABI __cdecl | ?Release@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAKXZ
    #[link_name = "?Release@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAKXZ"]
    pub fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_Release(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41) -> u32;

}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@QEAA@AEAV<lambda_b26c1a7a98add69a0d17b823be354735>@@PEBG1@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5eab4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@QEAA@AEAV<lambda_c9f70ef396276824209f5bb13f61de84>@@PEBG1@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5ead8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@QEAA@AEAV<lambda_d914c7f54183b33a257332a7d99c0d41>@@PEBG1@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5eafc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$AdHocInterceptorForwarders@UIElementBehavior@@U1@@@QEAA@XZ
pub unsafe fn AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior() -> () {
    let address = crate::resolve(0x5ecf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$AdHocInterceptor@UIElementBehavior@@@@UEAA@XZ
pub unsafe fn AdHocInterceptor_struct_IElementBehavior_AdHocInterceptor_struct_IElementBehavior(this: *mut AdHocInterceptor_struct_IElementBehavior) -> () {
    let address = crate::resolve(0x5f018);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptor_struct_IElementBehavior) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$AdHocInterceptor@UIElementBehavior@@@@UEAAPEAXI@Z
pub unsafe fn AdHocInterceptor_struct_IElementBehavior_vector_deleting_destructor(this: *mut AdHocInterceptor_struct_IElementBehavior, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5f1f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptor_struct_IElementBehavior, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$AdHocInterceptor@UIElementBehavior@@@@UEAAPEAXI@Z
pub unsafe fn AdHocInterceptor_struct_IElementBehavior_scalar_deleting_destructor(this: *mut AdHocInterceptor_struct_IElementBehavior, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5f1f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptor_struct_IElementBehavior, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAKXZ
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_AddRef(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735) -> u32 {
    let address = crate::resolve(0x5f5f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAKXZ
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_AddRef(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84) -> u32 {
    let address = crate::resolve(0x5f5f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAKXZ
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_AddRef(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41) -> u32 {
    let address = crate::resolve(0x5f5f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CallIndirect@?$AdHocInterceptor@UIElementBehavior@@@@UEAAJPEAJKPEAXPEAK@Z
pub unsafe fn AdHocInterceptor_struct_IElementBehavior_CallIndirect(this: *mut AdHocInterceptor_struct_IElementBehavior, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5f670);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptor_struct_IElementBehavior, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Detach@?$AdHocInterceptorForwarders@UIElementBehavior@@U1@@@UEAAJXZ
pub unsafe fn AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_Detach(this: *mut AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior) -> i32 {
    let address = crate::resolve(0x5fa10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ForwardToSink@?$AdHocInterceptor@UIElementBehavior@@@@MEBAJ$$QEAUICallFrame@@PEBG1@Z
pub unsafe fn AdHocInterceptor_struct_IElementBehavior_ForwardToSink(this: *const AdHocInterceptor_struct_IElementBehavior, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5ffc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const AdHocInterceptor_struct_IElementBehavior, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Free@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_Free(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x60010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?Free@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_Free(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x60010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?Free@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_Free(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x60010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?FreeParam@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJKKPEAUICallFrameWalker@@K@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_FreeParam(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x60050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, u32, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?FreeParam@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJKKPEAUICallFrameWalker@@K@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_FreeParam(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x60050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, u32, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?FreeParam@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJKKPEAUICallFrameWalker@@K@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_FreeParam(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x60050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, u32, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIID@?$AdHocInterceptor@UIElementBehavior@@@@UEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z
pub unsafe fn AdHocInterceptor_struct_IElementBehavior_GetIID(this: *mut AdHocInterceptor_struct_IElementBehavior, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptor_struct_IElementBehavior, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIIDAndMethod@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJPEAU_GUID@@PEAK@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_GetIIDAndMethod(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x601c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIIDAndMethod@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJPEAU_GUID@@PEAK@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_GetIIDAndMethod(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x601c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIIDAndMethod@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJPEAU_GUID@@PEAK@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_GetIIDAndMethod(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x601c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetInfo@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_GetInfo(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60200);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetInfo@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_GetInfo(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60200);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetInfo@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_GetInfo(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60200);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMethodInfo@?$AdHocInterceptor@UIElementBehavior@@@@UEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z
pub unsafe fn AdHocInterceptor_struct_IElementBehavior_GetMethodInfo(this: *mut AdHocInterceptor_struct_IElementBehavior, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptor_struct_IElementBehavior, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNames@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJPEAPEAG0@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_GetNames(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x602c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNames@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJPEAPEAG0@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_GetNames(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x602c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNames@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJPEAPEAG0@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_GetNames(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x602c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetParam@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJKPEAUtagVARIANT@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_GetParam(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x603d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetParam@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJKPEAUtagVARIANT@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_GetParam(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x603d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetParam@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJKPEAUtagVARIANT@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_GetParam(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x603d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetParamInfo@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_GetParamInfo(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60410);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetParamInfo@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_GetParamInfo(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60410);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetParamInfo@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_GetParamInfo(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60410);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRegisteredSink@?$AdHocInterceptor@UIElementBehavior@@@@UEAAJPEAPEAUICallFrameEvents@@@Z
pub unsafe fn AdHocInterceptor_struct_IElementBehavior_GetRegisteredSink(this: *mut AdHocInterceptor_struct_IElementBehavior, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptor_struct_IElementBehavior, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetReturnValue@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJXZ
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_GetReturnValue(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735) -> i32 {
    let address = crate::resolve(0x60490);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetReturnValue@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJXZ
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_GetReturnValue(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84) -> i32 {
    let address = crate::resolve(0x60490);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetReturnValue@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJXZ
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_GetReturnValue(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41) -> i32 {
    let address = crate::resolve(0x60490);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStackLocation@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAPEAXXZ
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_GetStackLocation(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x60530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStackLocation@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAPEAXXZ
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_GetStackLocation(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x60530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStackLocation@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAPEAXXZ
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_GetStackLocation(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x60530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStackSize@?$AdHocInterceptor@UIElementBehavior@@@@UEAAJKPEAK@Z
pub unsafe fn AdHocInterceptor_struct_IElementBehavior_GetStackSize(this: *mut AdHocInterceptor_struct_IElementBehavior, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptor_struct_IElementBehavior, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Init@?$AdHocInterceptorForwarders@UIElementBehavior@@U1@@@UEAAJPEAUIElementBehaviorSite@@@Z
pub unsafe fn AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_Init(this: *mut AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x60720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Notify@?$AdHocInterceptorForwarders@UIElementBehavior@@U1@@@UEAAJJPEAUtagVARIANT@@@Z
pub unsafe fn AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior_Notify(this: *mut AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior, p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61080);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptorForwarders_struct_IElementBehavior__struct_IElementBehavior, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_QueryInterface(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_QueryInterface(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_QueryInterface(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?RegisterSink@?$AdHocInterceptor@UIElementBehavior@@@@UEAAJPEAUICallFrameEvents@@@Z
pub unsafe fn AdHocInterceptor_struct_IElementBehavior_RegisterSink(this: *mut AdHocInterceptor_struct_IElementBehavior, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61440);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocInterceptor_struct_IElementBehavior, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseMarshalData@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_ReleaseMarshalData(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseMarshalData@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_ReleaseMarshalData(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseMarshalData@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_ReleaseMarshalData(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetParam@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJKPEAUtagVARIANT@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_SetParam(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61850);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetParam@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJKPEAUtagVARIANT@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_SetParam(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61850);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetParam@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJKPEAUtagVARIANT@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_SetParam(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61850);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetReturnValue@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAXJ@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_SetReturnValue(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: i32) -> () {
    let address = crate::resolve(0x61890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetReturnValue@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAXJ@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_SetReturnValue(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: i32) -> () {
    let address = crate::resolve(0x61890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetReturnValue@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAXJ@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_SetReturnValue(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: i32) -> () {
    let address = crate::resolve(0x61890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetStackLocation@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAXPEAX@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_SetStackLocation(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x61890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetStackLocation@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAXPEAX@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_SetStackLocation(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x61890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetStackLocation@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAXPEAX@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_SetStackLocation(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x61890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Unmarshal@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_Unmarshal(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61ab0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?Unmarshal@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_Unmarshal(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61ab0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?Unmarshal@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_Unmarshal(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61ab0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?WalkFrame@?$AdHocCallFrame@UIElementBehavior@@V<lambda_b26c1a7a98add69a0d17b823be354735>@@@@UEAAJKPEAUICallFrameWalker@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735_WalkFrame(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_b26c1a7a98add69a0d17b823be354735, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?WalkFrame@?$AdHocCallFrame@UIElementBehavior@@V<lambda_c9f70ef396276824209f5bb13f61de84>@@@@UEAAJKPEAUICallFrameWalker@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84_WalkFrame(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_c9f70ef396276824209f5bb13f61de84, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?WalkFrame@?$AdHocCallFrame@UIElementBehavior@@V<lambda_d914c7f54183b33a257332a7d99c0d41>@@@@UEAAJKPEAUICallFrameWalker@@@Z
pub unsafe fn AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41_WalkFrame(this: *mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x61af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AdHocCallFrame_struct_IElementBehavior__class__lambda_d914c7f54183b33a257332a7d99c0d41, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

