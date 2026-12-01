//! FFI bindings for `parsing`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "ole32", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Ctor | PDB Internal | ABI __cdecl | ??0COlePropertySheet@@QEAA@PEAUtagOCPFIPARAMS@@@Z
pub unsafe fn COlePropertySheet_COlePropertySheet(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xd1764);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1COlePropertySheet@@QEAA@XZ
pub unsafe fn COlePropertySheet_COlePropertySheet_2(this: *mut COlePropertySheet) -> () {
    let address = crate::resolve(0xd1c2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COlePropertySheet) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CreatePages@COlePropertySheet@@IEAAXAEBV?$CArray@U_GUID@@AEAU1@@@@Z
pub unsafe fn COlePropertySheet_CreatePages(this: *mut COlePropertySheet, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xd1d30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COlePropertySheet, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DoModal@COlePropertySheet@@QEAAHXZ
pub unsafe fn COlePropertySheet_DoModal(this: *mut COlePropertySheet) -> i32 {
    let address = crate::resolve(0xd1e54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COlePropertySheet) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPageIDs@COlePropertySheet@@IEAAXAEAV?$CArray@U_GUID@@AEAU1@@@@Z
pub unsafe fn COlePropertySheet_GetPageIDs(this: *mut COlePropertySheet, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xd231c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COlePropertySheet, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PreTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z
pub unsafe fn COlePropertySheet_PreTranslateAccelerator(this: *mut COlePropertySheet, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xd2d00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COlePropertySheet, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?SiteTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z
pub unsafe fn COlePropertySheet_SiteTranslateAccelerator(this: *mut COlePropertySheet, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xd3390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COlePropertySheet, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

