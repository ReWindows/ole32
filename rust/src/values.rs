//! FFI bindings for `values`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "ole32", kind = "raw-dylib"))]
unsafe extern "C" {
    /// Method | PE Export | ABI __cdecl | ?InitNew@CFont@@UEAAJXZ
    #[link_name = "?InitNew@CFont@@UEAAJXZ"]
    pub fn CFont_InitNew(this: *mut CFont) -> i32;

    /// Accessor | PE Export | ABI __cdecl | ?IsDirty@CFont@@UEAAJXZ
    #[link_name = "?IsDirty@CFont@@UEAAJXZ"]
    pub fn CFont_IsDirty(this: *mut CFont) -> i32;

}

/// Method | PDB Internal | ABI __cdecl | ?Lookup@CMapKeyToValue@@QEBAHPEAXI0@Z
pub unsafe fn CMapKeyToValue_Lookup(this: *const CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x49f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CMapKeyToValue, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUNdrTypeInfo@@PEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_newAssoc(this: *mut Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4ae4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?grow@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_grow(this: *mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x4bc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?grow@?$Map@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ
pub unsafe fn Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_grow(this: *mut Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x4bc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAA@XZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID_MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> () {
    let address = crate::resolve(0x4cf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAA@XZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE_MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE) -> () {
    let address = crate::resolve(0x4cf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAA@XZ
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow(this: *mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x4d18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAA@XZ
pub unsafe fn Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow(this: *mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x4d18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@@@QEAA@XZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo_MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo) -> () {
    let address = crate::resolve(0x4dfc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$Map@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAA@XZ
pub unsafe fn Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow(this: *mut Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x4e24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?find@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_find(this: *const Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5120);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?add@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAAXAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_add(this: *mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x518c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$EnumMap@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAA@XZ
pub unsafe fn EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow(this: *mut EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x5754);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ
pub unsafe fn EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_next(this: *mut EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> i32 {
    let address = crate::resolve(0x5780);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@@Z
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE_SetAt(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5b7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@PEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_newAssoc(this: *mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5c68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@PEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_newAssoc(this: *mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5f58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@UEAAHXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID_FInit(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> i32 {
    let address = crate::resolve(0x6300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@UEAAHXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE_FInit(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE) -> i32 {
    let address = crate::resolve(0x6300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@@@UEAAHXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo_FInit(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo) -> i32 {
    let address = crate::resolve(0x6300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAA@I@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_2(p0: u32) -> () {
    let address = crate::resolve(0x657c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAA@I@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_2(p0: u32) -> () {
    let address = crate::resolve(0x657c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$Map@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAA@I@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_2(p0: u32) -> () {
    let address = crate::resolve(0x65f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@@Z
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID_SetAt(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x68cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?add@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAAXAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_add(this: *mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x68f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ
pub unsafe fn EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_next(this: *mut EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> i32 {
    let address = crate::resolve(0x6a60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_releaseAssoc(this: *mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6ac8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAXXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID_ReleaseLock(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> () {
    let address = crate::resolve(0x7390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAXXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE_ReleaseLock(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE) -> () {
    let address = crate::resolve(0x7390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseLock@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@@@QEAAXXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo_ReleaseLock(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo) -> () {
    let address = crate::resolve(0x7390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAA@XZ
pub unsafe fn EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow(this: *mut EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x7940);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID_LockExclusive(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> i32 {
    let address = crate::resolve(0x796c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE_LockExclusive(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE) -> i32 {
    let address = crate::resolve(0x796c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?LockExclusive@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@@@QEAAHXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo_LockExclusive(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo) -> i32 {
    let address = crate::resolve(0x796c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0x12ebc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0x12ebc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0x12ebc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?RemoveKey@CMapKeyToValue@@QEAAHPEAXI@Z
pub unsafe fn CMapKeyToValue_RemoveKey(this: *mut CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x186a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMapKeyToValue, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAt@CMapKeyToValue@@QEAAHPEAXI0@Z
pub unsafe fn CMapKeyToValue_SetAt(this: *mut CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x187b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMapKeyToValue, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAssocValue@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAX@Z
pub unsafe fn CMapKeyToValue_SetAssocValue(this: *const CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1a180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CMapKeyToValue, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CMapKeyToValue@@QEAA@XZ
pub unsafe fn CMapKeyToValue_CMapKeyToValue(this: *mut CMapKeyToValue) -> () {
    let address = crate::resolve(0x1c280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMapKeyToValue) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CMapKeyToValue@@QEAA@IIHP6AIPEAXI@ZI@Z
pub unsafe fn CMapKeyToValue_CMapKeyToValue_2(p0: u32, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: u32) -> () {
    let address = crate::resolve(0x1c380);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, i32, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?find@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_find(this: *const Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x22684);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?find@?$Map@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_find(this: *const Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x22684);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CFont@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CFont_QueryInterface(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x320e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Clone@CFont@@UEAAJPEAPEAUIFont@@@Z
pub unsafe fn CFont_Clone(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35b30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?UpdateFont@CFont@@QEAAJXZ
pub unsafe fn CFont_UpdateFont(this: *mut CFont) -> i32 {
    let address = crate::resolve(0x35c60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CFont@@QEAA@XZ
pub unsafe fn CFont_CFont() -> () {
    let address = crate::resolve(0x35f3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CFontEventsCP@@UEAAKXZ
pub unsafe fn CFontEventsCP_AddRef(this: *mut CFontEventsCP) -> u32 {
    let address = crate::resolve(0x38270);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CFont@@UEAAKXZ
pub unsafe fn CFont_Release(this: *mut CFont) -> u32 {
    let address = crate::resolve(0x38380);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CFont@@UEAAKXZ
pub unsafe fn CFont_AddRef(this: *mut CFont) -> u32 {
    let address = crate::resolve(0x38ad0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Load@CFont@@UEAAJPEAUIStream@@@Z
pub unsafe fn CFont_Load(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x39c40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnumGUID@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x39e20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnumGUID@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x39e20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FindMatchingFont@CFont@@QEAAJPEAH@Z
pub unsafe fn CFont_FindMatchingFont(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3a24c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FindConnectionPoint@CFont@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z
pub unsafe fn CFont_FindConnectionPoint(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3c420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetRatio@CFont@@UEAAJJJ@Z
pub unsafe fn CFont_SetRatio(this: *mut CFont, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x3d0c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_releaseAssoc(this: *mut Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3d854);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUNdrTypeInfo@@@Z
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo_SetAt(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3de54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_NdrTypeInfo, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumGUID@@@Details@WRL@Microsoft@@IEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID() -> () {
    let address = crate::resolve(0x41ea0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?add@?$Map@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@QEAAXAEBVMAP_KEY_GUID@@AEBQEAUNdrTypeInfo@@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_add(this: *mut Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x438c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumGUID@@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID) -> u32 {
    let address = crate::resolve(0x43a60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CFontEventsCP@@UEAAKXZ
pub unsafe fn CFontEventsCP_Release(this: *mut CFontEventsCP) -> u32 {
    let address = crate::resolve(0x43be0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$MakeAllocator@V?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_MakeAllocator_class_Windows__Foundation__Collections__Internal__SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_MakeAllocator_class_Windows__Foundation__Collections__Internal__SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0(this: *mut Microsoft_WRL_Details_MakeAllocator_class_Windows__Foundation__Collections__Internal__SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> () {
    let address = crate::resolve(0x44a30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_MakeAllocator_class_Windows__Foundation__Collections__Internal__SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?DAdvise@CFont@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z
pub unsafe fn CFont_DAdvise(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4e1a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?DUnadvise@CFont@@UEAAJK@Z
pub unsafe fn CFont_DUnadvise(this: *mut CFont, p0: u32) -> i32 {
    let address = crate::resolve(0x4e1a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumConnectionPoints@CFont@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z
pub unsafe fn CFont_EnumConnectionPoints(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4e1a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumDAdvise@CFont@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
pub unsafe fn CFont_EnumDAdvise(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4e1a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumFormatEtc@CFont@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z
pub unsafe fn CFont_EnumFormatEtc(this: *mut CFont, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4e1a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCanonicalFormatEtc@CFont@@UEAAJPEAUtagFORMATETC@@0@Z
pub unsafe fn CFont_GetCanonicalFormatEtc(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4e1a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTypeInfoCount@CFont@@UEAAJPEAI@Z
pub unsafe fn CFont_GetTypeInfoCount(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x51030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?grow@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ
pub unsafe fn Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_grow(this: *mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x5b58c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ
pub unsafe fn EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_reset(this: *mut EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x5b670);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUNdrTypeInfo@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ
pub unsafe fn EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_reset(this: *mut EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x5b6b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EnumMap_class_MAP_KEY_GUID__struct_NdrTypeInfo____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrustLevel@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_GetTrustLevel(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6c0b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrustLevel@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetTrustLevel(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8dce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrustLevel@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetTrustLevel(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8dce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrustLevel@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetTrustLevel(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8dce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumGUID@@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID_Release(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID) -> u32 {
    let address = crate::resolve(0x953b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ??$?0PEAUIInspectable@@@?$AutoValue@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIInspectable@@PEAJ@Z
pub unsafe fn XWinRT_AutoValue_struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_ctor_struct_IInspectable(this: *mut XWinRT_AutoValue_struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xb35c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut XWinRT_AutoValue_struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@QEAA@XZ
pub unsafe fn Windows_Foundation_Collections_IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb4030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$IIterable_impl@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@QEAA@XZ
pub unsafe fn Windows_Foundation_Collections_IIterable_impl_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_IIterable_impl_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb4054);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@QEAA@XZ
pub unsafe fn Windows_Foundation_Collections_IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb406c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$IIterator_impl@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@$00@Collections@Foundation@Windows@@QEAA@XZ
pub unsafe fn Windows_Foundation_Collections_IIterator_impl_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_______1_IIterator_impl_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_______1() -> () {
    let address = crate::resolve(0xb4090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ
pub unsafe fn Windows_Foundation_Collections_IKeyValuePair_struct_HSTRING_____struct_IInspectable_IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb40a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$IKeyValuePair_impl@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ
pub unsafe fn Windows_Foundation_Collections_IKeyValuePair_impl_struct_HSTRING_____struct_IInspectable_IKeyValuePair_impl_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb40cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___1__struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___1__struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb415c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___1__struct_IWeakReferenceSource__struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___1__struct_IWeakReferenceSource__struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb4174);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________struct_IWeakReferenceSource_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________struct_IWeakReferenceSource() -> () {
    let address = crate::resolve(0xb4194);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_____struct_IWeakReferenceSource_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_____struct_IWeakReferenceSource() -> () {
    let address = crate::resolve(0xb41ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_IWeakReferenceSource__struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_IWeakReferenceSource__struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb41c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$RuntimeClass@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb4288);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb432c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb434c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable() -> () {
    let address = crate::resolve(0xb436c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_2(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> () {
    let address = crate::resolve(0xb46b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_2(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> () {
    let address = crate::resolve(0xb46b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@UEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_2(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> () {
    let address = crate::resolve(0xb46d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAA@XZ
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> () {
    let address = crate::resolve(0xb46f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xb4c20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xb4c20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xb4c20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xb4c20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@234@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xb4c60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@234@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xb4c60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_vector_deleting_destructor(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xb4ca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_scalar_deleting_destructor(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xb4ca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0xb4ed0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0xb4f40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0xb4f40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAKXZ
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_AddRef(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 {
    let address = crate::resolve(0xb4f40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
pub unsafe fn Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___1__struct_IWeakReferenceSource__struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_CanCastTo(this: *mut Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___1__struct_IWeakReferenceSource__struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb5020);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___1__struct_IWeakReferenceSource__struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetIids(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb5ee0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetIids(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6000);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetIids(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6070);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIids@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_GetIids(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6070);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMany@?$IIterator_impl@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@234@PEAI@Z
pub unsafe fn Windows_Foundation_Collections_IIterator_impl_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_______1_GetMany(this: *mut Windows_Foundation_Collections_IIterator_impl_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_______1, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb60e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_IIterator_impl_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_______1, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRuntimeClassName@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetRuntimeClassName(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRuntimeClassName@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetRuntimeClassName(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRuntimeClassName@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetRuntimeClassName(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRuntimeClassName@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_GetRuntimeClassName(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6490);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetWeakReference(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetWeakReference(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_GetWeakReference(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6700);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBQEAUHSTRING__@@AEBQEAUIInspectable@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_Initialize(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6c14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@V?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_class_Windows__Foundation__Collections__Internal__SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_InternalRelease(this: *mut Microsoft_WRL_ComPtr_class_Windows__Foundation__Collections__Internal__SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 {
    let address = crate::resolve(0xb71a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_class_Windows__Foundation__Collections__Internal__SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Make@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@SAJAEBQEAUHSTRING__@@AEBQEAUIInspectable@@PEAPEAV12345@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_Make(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb762c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb8210);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb8390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb8440);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_QueryInterface(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb8440);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumGUID@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb84f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_IEnumGUID, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_Release(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0xb88d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_Release(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0xb8960);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@567@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_Release(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0xb89f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0__struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAKXZ
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_Release(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 {
    let address = crate::resolve(0xb8b30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Key@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_get_Key(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb9f70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Value@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUIInspectable@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_get_Value(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xba0c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@QEAA@XZ
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_CSCMergedEnum_struct_IEnumGUID__struct__GUID(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> () {
    let address = crate::resolve(0xba1c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@QEAAPEAXI@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_scalar_deleting_destructor(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xba2c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_AddRef(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> u32 {
    let address = crate::resolve(0xba300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Clone@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJPEAPEAUIEnumGUID@@@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Clone(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xba470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@QEAAJPEAPEAUIEnumGUID@@K@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Initialize(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0xbaa44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Next@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJKPEAU_GUID@@PEAK@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Next(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbac80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_QueryInterface(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbad60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Release(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> u32 {
    let address = crate::resolve(0xbae50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Reset@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJXZ
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Reset(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> i32 {
    let address = crate::resolve(0xbaed0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Skip@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJK@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Skip(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: u32) -> i32 {
    let address = crate::resolve(0xbb090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CFont@@QEAA@XZ
pub unsafe fn CFont_CFont_2(this: *mut CFont) -> () {
    let address = crate::resolve(0xbb8d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CFontEventsCP@@QEAA@XZ
pub unsafe fn CFontEventsCP_CFontEventsCP(this: *mut CFontEventsCP) -> () {
    let address = crate::resolve(0xbb9d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AddRefHfont@CFont@@UEAAJPEAUHFONT__@@@Z
pub unsafe fn CFont_AddRefHfont(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbba90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Advise@CFontEventsCP@@UEAAJPEAUIUnknown@@PEAK@Z
pub unsafe fn CFontEventsCP_Advise(this: *mut CFontEventsCP, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbbb20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ChkName@CFont@@QEAAJPEAG@Z
pub unsafe fn CFont_ChkName(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbbca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateMatchingFont@CFont@@QEAAJPEAPEAUHFONT__@@@Z
pub unsafe fn CFont_CreateMatchingFont(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbbcd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DiscardFont@CFont@@QEAAJHJ@Z
pub unsafe fn CFont_DiscardFont(this: *mut CFont, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0xbbe78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumConnections@CFontEventsCP@@UEAAJPEAPEAUIEnumConnections@@@Z
pub unsafe fn CFontEventsCP_EnumConnections(this: *mut CFontEventsCP, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbbf20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetClassID@CFont@@UEAAJPEAU_GUID@@@Z
pub unsafe fn CFont_GetClassID(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbc050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetConnectionInterface@CFontEventsCP@@UEAAJPEAU_GUID@@@Z
pub unsafe fn CFontEventsCP_GetConnectionInterface(this: *mut CFontEventsCP, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbc090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetConnectionPointContainer@CFontEventsCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z
pub unsafe fn CFontEventsCP_GetConnectionPointContainer(this: *mut CFontEventsCP, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbc0b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
pub unsafe fn CFont_GetData(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbc0f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDataHere@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
pub unsafe fn CFont_GetDataHere(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbc0f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIDsOfNames@CFont@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
pub unsafe fn CFont_GetIDsOfNames(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbc110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z
pub unsafe fn CFont_GetPropsetData(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbc1a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSizeMax@CFont@@UEAAJPEAT_ULARGE_INTEGER@@@Z
pub unsafe fn CFont_GetSizeMax(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbc640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTypeInfo@CFont@@UEAAJIKPEAPEAUITypeInfo@@@Z
pub unsafe fn CFont_GetTypeInfo(this: *mut CFont, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbc660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Hdc@CFont@@QEAAPEAUHDC__@@XZ
pub unsafe fn CFont_Hdc(this: *mut CFont) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xbc6f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InitFontObject@CFont@@SAJXZ
pub unsafe fn CFont_InitFontObject() -> i32 {
    let address = crate::resolve(0xbc72c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?Invoke@CFont@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
pub unsafe fn CFont_Invoke(this: *mut CFont, p0: i32, p1: *mut ::core::ffi::c_void, p2: u32, p3: u16, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbc790);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32, *mut ::core::ffi::c_void, u32, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsEqual@CFont@@UEAAJPEAUIFont@@@Z
pub unsafe fn CFont_IsEqual(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbcc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Load@CFont@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
pub unsafe fn CFont_Load_2(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbcd80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?NewFcr@CFont@@QEAAJPEAH@Z
pub unsafe fn CFont_NewFcr(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbd0c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Notify@CFontEventsCP@@QEAAJJ@Z
pub unsafe fn CFontEventsCP_Notify(this: *mut CFontEventsCP, p0: i32) -> i32 {
    let address = crate::resolve(0xbd1e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?QueryFontInfo@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z
pub unsafe fn CFont_QueryFontInfo(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbd340);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?QueryGetData@CFont@@UEAAJPEAUtagFORMATETC@@@Z
pub unsafe fn CFont_QueryGetData(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbd3e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CFontEventsCP@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CFontEventsCP_QueryInterface(this: *mut CFontEventsCP, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbd470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?QueryTextMetrics@CFont@@UEAAJPEAUtagTEXTMETRICW@@@Z
pub unsafe fn CFont_QueryTextMetrics(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbd4e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseHfont@CFont@@UEAAJPEAUHFONT__@@@Z
pub unsafe fn CFont_ReleaseHfont(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbd640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Save@CFont@@UEAAJPEAUIPropertyBag@@HH@Z
pub unsafe fn CFont_Save(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0xbd750);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Save@CFont@@UEAAJPEAUIStream@@H@Z
pub unsafe fn CFont_Save_2(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xbd9d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z
pub unsafe fn CFont_SetData(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0xbdb00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetHdc@CFont@@UEAAJPEAUHDC__@@@Z
pub unsafe fn CFont_SetHdc(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbdb80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z
pub unsafe fn CFont_SetPropsetData(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbdb94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Unadvise@CFontEventsCP@@UEAAJK@Z
pub unsafe fn CFontEventsCP_Unadvise(this: *mut CFontEventsCP, p0: u32) -> i32 {
    let address = crate::resolve(0xbdfb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?UninitFontObject@CFont@@SAJXZ
pub unsafe fn CFont_UninitFontObject() -> i32 {
    let address = crate::resolve(0xbe010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?UpdateFr@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z
pub unsafe fn CFont_UpdateFr(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe0a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Bold@CFont@@UEAAJPEAH@Z
pub unsafe fn CFont_get_Bold(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Charset@CFont@@UEAAJPEAF@Z
pub unsafe fn CFont_get_Charset(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe2e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Italic@CFont@@UEAAJPEAH@Z
pub unsafe fn CFont_get_Italic(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe340);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Name@CFont@@UEAAJPEAPEAG@Z
pub unsafe fn CFont_get_Name(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Size@CFont@@UEAAJPEATtagCY@@@Z
pub unsafe fn CFont_get_Size(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe440);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Strikethrough@CFont@@UEAAJPEAH@Z
pub unsafe fn CFont_get_Strikethrough(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe4a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Underline@CFont@@UEAAJPEAH@Z
pub unsafe fn CFont_get_Underline(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe4f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Weight@CFont@@UEAAJPEAF@Z
pub unsafe fn CFont_get_Weight(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_hFont@CFont@@UEAAJPEAPEAUHFONT__@@@Z
pub unsafe fn CFont_get_hFont(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe5a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Bold@CFont@@UEAAJH@Z
pub unsafe fn CFont_put_Bold(this: *mut CFont, p0: i32) -> i32 {
    let address = crate::resolve(0xbe5f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Charset@CFont@@UEAAJF@Z
pub unsafe fn CFont_put_Charset(this: *mut CFont, p0: i16) -> i32 {
    let address = crate::resolve(0xbe630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i16) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Italic@CFont@@UEAAJH@Z
pub unsafe fn CFont_put_Italic(this: *mut CFont, p0: i32) -> i32 {
    let address = crate::resolve(0xbe680);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Name@CFont@@UEAAJPEAG@Z
pub unsafe fn CFont_put_Name(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe6d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Strikethrough@CFont@@UEAAJH@Z
pub unsafe fn CFont_put_Strikethrough(this: *mut CFont, p0: i32) -> i32 {
    let address = crate::resolve(0xbe810);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Underline@CFont@@UEAAJH@Z
pub unsafe fn CFont_put_Underline(this: *mut CFont, p0: i32) -> i32 {
    let address = crate::resolve(0xbe860);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Weight@CFont@@UEAAJF@Z
pub unsafe fn CFont_put_Weight(this: *mut CFont, p0: i16) -> i32 {
    let address = crate::resolve(0xbe8b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i16) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CArray@U_GUID@@AEAU1@@@QEAA@XZ
pub unsafe fn CArray_struct__GUID__struct__GUID_CArray_struct__GUID__struct__GUID(this: *mut CArray_struct__GUID__struct__GUID) -> () {
    let address = crate::resolve(0xc2af8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArray_struct__GUID__struct__GUID) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$CArray@U_GUID@@AEAU1@@@QEAAJHH@Z
pub unsafe fn CArray_struct__GUID__struct__GUID_SetSize(this: *mut CArray_struct__GUID__struct__GUID, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0xc3e0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArray_struct__GUID__struct__GUID, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

