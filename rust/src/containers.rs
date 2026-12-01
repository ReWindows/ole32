//! FFI bindings for `containers`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "ole32", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CPageHolder@@UEAAKXZ
pub unsafe fn CPageHolder_AddRef(this: *mut CPageHolder) -> u32 {
    let address = crate::resolve(0x19540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CPageHolder@@UEAAKXZ
pub unsafe fn CPageHolder_Release(this: *mut CPageHolder) -> u32 {
    let address = crate::resolve(0x19550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPageContainer@CPageHolder@@UEAAJPEAPEAUIUnknown@@@Z
pub unsafe fn CPageHolder_GetPageContainer(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1a290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECHlprDialog@@UEAAPEAXI@Z
pub unsafe fn CHlprDialog_vector_deleting_destructor(this: *mut CHlprDialog, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x48450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CHlprDialog, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCHlprDialog@@UEAAPEAXI@Z
pub unsafe fn CHlprDialog_scalar_deleting_destructor(this: *mut CHlprDialog, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x48450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CHlprDialog, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateDlg@CHlprDialog@@UEAAPEAUHWND__@@PEAUHINSTANCE__@@PEBGPEAU2@@Z
pub unsafe fn CHlprDialog_CreateDlg(this: *mut CHlprDialog, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x516c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CHlprDialog, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CPageHolder@@QEAA@AEBU_GUID@@KPEAVCOlePropertySheet@@@Z
pub unsafe fn CPageHolder_CPageHolder(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xce00c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAA@XZ
pub unsafe fn CArray_class_CPageHolder____class_CPageHolder_CArray_class_CPageHolder____class_CPageHolder(this: *mut CArray_class_CPageHolder____class_CPageHolder) -> () {
    let address = crate::resolve(0xce1ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArray_class_CPageHolder____class_CPageHolder) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CPageHolder@@QEAA@XZ
pub unsafe fn CPageHolder_CPageHolder_2(this: *mut CPageHolder) -> () {
    let address = crate::resolve(0xce24c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCPageHolder@@QEAAPEAXI@Z
pub unsafe fn CPageHolder_scalar_deleting_destructor(this: *mut CPageHolder, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xce2a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHelpDirW@CPageHolder@@IEAAHPEAGJ@Z
pub unsafe fn CPageHolder_GetHelpDirW(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xce744);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLocaleID@CPageHolder@@UEAAJPEAK@Z
pub unsafe fn CPageHolder_GetLocaleID(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xce8a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnActivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z
pub unsafe fn CPageHolder_OnActivate(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xcedfc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnDeactivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z
pub unsafe fn CPageHolder_OnDeactivate(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xcefd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnHelp@CPageHolder@@IEAAHPEAUtagNMHDR@@@Z
pub unsafe fn CPageHolder_OnHelp(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xcf044);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnSize@CPageHolder@@IEAAXXZ
pub unsafe fn CPageHolder_OnSize(this: *mut CPageHolder) -> () {
    let address = crate::resolve(0xcf140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?OnStatusChange@CPageHolder@@UEAAJK@Z
pub unsafe fn CPageHolder_OnStatusChange(this: *mut CPageHolder, p0: u32) -> i32 {
    let address = crate::resolve(0xcf1c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PageTranslateAccelerator@CPageHolder@@QEAAJPEAUtagMSG@@H@Z
pub unsafe fn CPageHolder_PageTranslateAccelerator(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xcf228);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CPageHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CPageHolder_QueryInterface(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xcf450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAAJHH@Z
pub unsafe fn CArray_class_CPageHolder____class_CPageHolder_SetSize(this: *mut CArray_class_CPageHolder____class_CPageHolder, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0xcf4a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArray_class_CPageHolder____class_CPageHolder, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@CPageHolderTemplate@@QEAAXAEAUtagSIZE@@@Z
pub unsafe fn CPageHolderTemplate_SetSize(this: *mut CPageHolderTemplate, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xcf794);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolderTemplate, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?TranslateAcceleratorW@CPageHolder@@UEAAJPEAUtagMSG@@@Z
pub unsafe fn CPageHolder_TranslateAcceleratorW(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xcf9a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

