//! FFI bindings for `containers`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "ole32", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CPageHolder@@UEAAKXZ
pub unsafe fn CPageHolder_AddRef(this: *mut CPageHolder) -> u32 {
    let address = crate::resolve(0x18df0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CPageHolder@@UEAAKXZ
pub unsafe fn CPageHolder_Release(this: *mut CPageHolder) -> u32 {
    let address = crate::resolve(0x18e00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPageContainer@CPageHolder@@UEAAJPEAPEAUIUnknown@@@Z
pub unsafe fn CPageHolder_GetPageContainer(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x19b40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECHlprDialog@@UEAAPEAXI@Z
pub unsafe fn CHlprDialog_vector_deleting_destructor(this: *mut CHlprDialog, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x45530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CHlprDialog, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCHlprDialog@@UEAAPEAXI@Z
pub unsafe fn CHlprDialog_scalar_deleting_destructor(this: *mut CHlprDialog, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x45530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CHlprDialog, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateDlg@CHlprDialog@@UEAAPEAUHWND__@@PEAUHINSTANCE__@@PEBGPEAU2@@Z
pub unsafe fn CHlprDialog_CreateDlg(this: *mut CHlprDialog, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4e7a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CHlprDialog, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CPageHolder@@QEAA@AEBU_GUID@@KPEAVCOlePropertySheet@@@Z
pub unsafe fn CPageHolder_CPageHolder(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xcbd4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAA@XZ
pub unsafe fn CArray_class_CPageHolder____class_CPageHolder_CArray_class_CPageHolder____class_CPageHolder(this: *mut CArray_class_CPageHolder____class_CPageHolder) -> () {
    let address = crate::resolve(0xcbeec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArray_class_CPageHolder____class_CPageHolder) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CPageHolder@@QEAA@XZ
pub unsafe fn CPageHolder_CPageHolder_2(this: *mut CPageHolder) -> () {
    let address = crate::resolve(0xcbf8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCPageHolder@@QEAAPEAXI@Z
pub unsafe fn CPageHolder_scalar_deleting_destructor(this: *mut CPageHolder, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xcbfe4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHelpDirW@CPageHolder@@IEAAHPEAGJ@Z
pub unsafe fn CPageHolder_GetHelpDirW(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xcc484);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLocaleID@CPageHolder@@UEAAJPEAK@Z
pub unsafe fn CPageHolder_GetLocaleID(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xcc5e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnActivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z
pub unsafe fn CPageHolder_OnActivate(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xccb3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnDeactivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z
pub unsafe fn CPageHolder_OnDeactivate(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xccd14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnHelp@CPageHolder@@IEAAHPEAUtagNMHDR@@@Z
pub unsafe fn CPageHolder_OnHelp(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xccd84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnSize@CPageHolder@@IEAAXXZ
pub unsafe fn CPageHolder_OnSize(this: *mut CPageHolder) -> () {
    let address = crate::resolve(0xcce80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?OnStatusChange@CPageHolder@@UEAAJK@Z
pub unsafe fn CPageHolder_OnStatusChange(this: *mut CPageHolder, p0: u32) -> i32 {
    let address = crate::resolve(0xccf00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PageTranslateAccelerator@CPageHolder@@QEAAJPEAUtagMSG@@H@Z
pub unsafe fn CPageHolder_PageTranslateAccelerator(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xccf68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CPageHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CPageHolder_QueryInterface(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xcd190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAAJHH@Z
pub unsafe fn CArray_class_CPageHolder____class_CPageHolder_SetSize(this: *mut CArray_class_CPageHolder____class_CPageHolder, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0xcd1e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArray_class_CPageHolder____class_CPageHolder, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@CPageHolderTemplate@@QEAAXAEAUtagSIZE@@@Z
pub unsafe fn CPageHolderTemplate_SetSize(this: *mut CPageHolderTemplate, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xcd4d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolderTemplate, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?TranslateAcceleratorW@CPageHolder@@UEAAJPEAUtagMSG@@@Z
pub unsafe fn CPageHolder_TranslateAcceleratorW(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xcd6e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

