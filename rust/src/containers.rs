//! FFI bindings for `containers`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "ole32", kind = "raw-dylib"))]
unsafe extern "C" {
    /// Refcount | PE Export | ABI __cdecl | ?AddRef@CPageHolder@@UEAAKXZ
    #[link_name = "?AddRef@CPageHolder@@UEAAKXZ"]
    pub fn CPageHolder_AddRef(this: *mut CPageHolder) -> u32;

    /// Refcount | PE Export | ABI __cdecl | ?Release@CPageHolder@@UEAAKXZ
    #[link_name = "?Release@CPageHolder@@UEAAKXZ"]
    pub fn CPageHolder_Release(this: *mut CPageHolder) -> u32;

}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPageContainer@CPageHolder@@UEAAJPEAPEAUIUnknown@@@Z
pub unsafe fn CPageHolder_GetPageContainer(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14b50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECHlprDialog@@UEAAPEAXI@Z
pub unsafe fn CHlprDialog_vector_deleting_destructor(this: *mut CHlprDialog, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x48c50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CHlprDialog, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCHlprDialog@@UEAAPEAXI@Z
pub unsafe fn CHlprDialog_scalar_deleting_destructor(this: *mut CHlprDialog, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x48c50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CHlprDialog, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateDlg@CHlprDialog@@UEAAPEAUHWND__@@PEAUHINSTANCE__@@PEBGPEAU2@@Z
pub unsafe fn CHlprDialog_CreateDlg(this: *mut CHlprDialog, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4fe80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CHlprDialog, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CPageHolder@@QEAA@AEBU_GUID@@KPEAVCOlePropertySheet@@@Z
pub unsafe fn CPageHolder_CPageHolder(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xb750c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAA@XZ
pub unsafe fn CArray_class_CPageHolder____class_CPageHolder_CArray_class_CPageHolder____class_CPageHolder(this: *mut CArray_class_CPageHolder____class_CPageHolder) -> () {
    let address = crate::resolve(0xb7694);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArray_class_CPageHolder____class_CPageHolder) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCPageHolder@@QEAAPEAXI@Z
pub unsafe fn CPageHolder_scalar_deleting_destructor(this: *mut CPageHolder, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xb7768);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHelpDirW@CPageHolder@@IEAAHPEAGJ@Z
pub unsafe fn CPageHolder_GetHelpDirW(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xb7c44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLocaleID@CPageHolder@@UEAAJPEAK@Z
pub unsafe fn CPageHolder_GetLocaleID(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb7da0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnActivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z
pub unsafe fn CPageHolder_OnActivate(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xb82e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnDeactivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z
pub unsafe fn CPageHolder_OnDeactivate(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xb8484);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnHelp@CPageHolder@@IEAAHPEAUtagNMHDR@@@Z
pub unsafe fn CPageHolder_OnHelp(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb84ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OnSize@CPageHolder@@IEAAXXZ
pub unsafe fn CPageHolder_OnSize(this: *mut CPageHolder) -> () {
    let address = crate::resolve(0xb85dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?OnStatusChange@CPageHolder@@UEAAJK@Z
pub unsafe fn CPageHolder_OnStatusChange(this: *mut CPageHolder, p0: u32) -> i32 {
    let address = crate::resolve(0xb8650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PageTranslateAccelerator@CPageHolder@@QEAAJPEAUtagMSG@@H@Z
pub unsafe fn CPageHolder_PageTranslateAccelerator(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xb86b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CPageHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CPageHolder_QueryInterface(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb88c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$CArray@PEAVCPageHolder@@AEAPEAV1@@@QEAAJHH@Z
pub unsafe fn CArray_class_CPageHolder____class_CPageHolder_SetSize(this: *mut CArray_class_CPageHolder____class_CPageHolder, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0xb8910);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArray_class_CPageHolder____class_CPageHolder, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@CPageHolderTemplate@@QEAAXAEAUtagSIZE@@@Z
pub unsafe fn CPageHolderTemplate_SetSize(this: *mut CPageHolderTemplate, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xb8c4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolderTemplate, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?TranslateAcceleratorW@CPageHolder@@UEAAJPEAUtagMSG@@@Z
pub unsafe fn CPageHolder_TranslateAcceleratorW(this: *mut CPageHolder, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb8e30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageHolder, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AllocEntry@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@H@Z
pub unsafe fn CInternalPageAllocator_AllocEntry(this: *mut CInternalPageAllocator, p0: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xbf38c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CInternalPageAllocator, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AllocEntry@CPageAllocator@@QEAAPEAUtagPageEntry@@H@Z
pub unsafe fn CPageAllocator_AllocEntry(this: *mut CPageAllocator, p0: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xbf414);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageAllocator, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Cleanup@CInternalPageAllocator@@QEAAXXZ
pub unsafe fn CInternalPageAllocator_Cleanup(this: *mut CInternalPageAllocator) -> () {
    let address = crate::resolve(0xbf4f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CInternalPageAllocator) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Cleanup@CPageAllocator@@QEAAXXZ
pub unsafe fn CPageAllocator_Cleanup(this: *mut CPageAllocator) -> () {
    let address = crate::resolve(0xbf5a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageAllocator) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEntryIndex@CInternalPageAllocator@@QEAAKPEBUtagPageEntry@@@Z
pub unsafe fn CInternalPageAllocator_GetEntryIndex(this: *mut CInternalPageAllocator, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xbf660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CInternalPageAllocator, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEntryPtr@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@K@Z
pub unsafe fn CInternalPageAllocator_GetEntryPtr(this: *mut CInternalPageAllocator, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xbf700);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CInternalPageAllocator, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Grow@CInternalPageAllocator@@AEAAPEAUtagPageEntry@@XZ
pub unsafe fn CInternalPageAllocator_Grow(this: *mut CInternalPageAllocator) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xbf764);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CInternalPageAllocator) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InitializeHeap@CPageAllocator@@AEAAHPEAVCOleStaticMutexSem@@@Z
pub unsafe fn CPageAllocator_InitializeHeap(this: *mut CPageAllocator, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbf900);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageAllocator, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseEntry@CPageAllocator@@QEAAXPEAUtagPageEntry@@@Z
pub unsafe fn CPageAllocator_ReleaseEntry(this: *mut CPageAllocator, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xbf974);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CPageAllocator, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

