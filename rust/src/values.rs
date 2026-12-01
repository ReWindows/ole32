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

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CFont@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CFont_QueryInterface(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6150);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ChkName@CFont@@QEAAJPEAG@Z
pub unsafe fn CFont_ChkName(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CFont@@UEAAKXZ
pub unsafe fn CFont_Release(this: *mut CFont) -> u32 {
    let address = crate::resolve(0x6250);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CFont@@QEAA@XZ
pub unsafe fn CFont_CFont(this: *mut CFont) -> () {
    let address = crate::resolve(0x6294);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CFont@@QEAA@XZ
pub unsafe fn CFont_CFont_2() -> () {
    let address = crate::resolve(0x63a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CFontEventsCP@@QEAA@XZ
pub unsafe fn CFontEventsCP_CFontEventsCP(this: *mut CFontEventsCP) -> () {
    let address = crate::resolve(0x6518);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?UninitFontObject@CFont@@SAJXZ
pub unsafe fn CFont_UninitFontObject() -> i32 {
    let address = crate::resolve(0x65fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@CArrayFValue@@QEAAHHH@Z
pub unsafe fn CArrayFValue_SetSize(this: *mut CArrayFValue, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x7c64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArrayFValue, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CFont@@UEAAKXZ
pub unsafe fn CFont_AddRef(this: *mut CFont) -> u32 {
    let address = crate::resolve(0x9040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ
pub unsafe fn EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_next(this: *mut EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> i32 {
    let address = crate::resolve(0xc150);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?next@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAHXZ
pub unsafe fn EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_next(this: *mut EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> i32 {
    let address = crate::resolve(0xd340);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@UEAAHXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE_FInit(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE) -> i32 {
    let address = crate::resolve(0xe4a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@@Z
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE_SetAt(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe4dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?RemoveAll@CMapKeyToValue@@QEAAXXZ
pub unsafe fn CMapKeyToValue_RemoveAll(this: *mut CMapKeyToValue) -> () {
    let address = crate::resolve(0x129b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMapKeyToValue) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextAssoc@CMapKeyToValue@@QEBAXPEAPEAXKPEAXPEAI1@Z
pub unsafe fn CMapKeyToValue_GetNextAssoc(this: *const CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x12a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CMapKeyToValue, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUMD_INTERFACE@@PEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_newAssoc(this: *mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1339c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?find@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_find(this: *const Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x13478);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAA?AViterator@1@XZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL_First(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x15d90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@@Z
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL_SetAt(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15dd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_releaseAssoc(this: *mut Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15ef4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUTYPEINFOVTBL@@PEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_newAssoc(this: *mut Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x15f1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?find@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_find(this: *const Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15ff4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?find@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEBAHAEBVMAP_KEY_GUID@@PEAPEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_find(this: *const Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15ff4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?First@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAA?AViterator@1@XZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID_First(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x161f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAt@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@QEAAHAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@@Z
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID_SetAt(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16238);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?releaseAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_releaseAssoc(this: *mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?newAssoc@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXAEBVMAP_KEY_GUID@@AEBQEAUINTERFACE_HELPER_CLSID@@PEAPEAVAssoc@1@@Z
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_newAssoc(this: *mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16398);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrustLevel@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_GetTrustLevel(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x168b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DAdvise@CFont@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z
pub unsafe fn CFont_DAdvise(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x169c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?DUnadvise@CFont@@UEAAJK@Z
pub unsafe fn CFont_DUnadvise(this: *mut CFont, p0: u32) -> i32 {
    let address = crate::resolve(0x169c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumConnectionPoints@CFont@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z
pub unsafe fn CFont_EnumConnectionPoints(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x169c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumDAdvise@CFont@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
pub unsafe fn CFont_EnumDAdvise(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x169c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumFormatEtc@CFont@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z
pub unsafe fn CFont_EnumFormatEtc(this: *mut CFont, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x169c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCanonicalFormatEtc@CFont@@UEAAJPEAUtagFORMATETC@@0@Z
pub unsafe fn CFont_GetCanonicalFormatEtc(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x169c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTypeInfoCount@CFont@@UEAAJPEAI@Z
pub unsafe fn CFont_GetTypeInfoCount(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x169f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CFontEventsCP@@UEAAKXZ
pub unsafe fn CFontEventsCP_AddRef(this: *mut CFontEventsCP) -> u32 {
    let address = crate::resolve(0x16a40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetHdc@CFont@@UEAAJPEAUHDC__@@@Z
pub unsafe fn CFont_SetHdc(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16a90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetConnectionInterface@CFontEventsCP@@UEAAJPEAU_GUID@@@Z
pub unsafe fn CFontEventsCP_GetConnectionInterface(this: *mut CFontEventsCP, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16cf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_AddRef(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> u32 {
    let address = crate::resolve(0x16d60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CMapKeyToValue@@QEAA@IIHP6AIPEAXI@ZI@Z
pub unsafe fn CMapKeyToValue_CMapKeyToValue(p0: u32, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: u32) -> () {
    let address = crate::resolve(0x27a54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, i32, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0x28684);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0x28684);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 {
    let address = crate::resolve(0x28684);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@@@QEAA@XZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE_MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_MD_INTERFACE() -> () {
    let address = crate::resolve(0x28744);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAt@CMapKeyToValue@@QEAAHPEAXI0@Z
pub unsafe fn CMapKeyToValue_SetAt(this: *mut CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x43474);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMapKeyToValue, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?RemoveKey@CMapKeyToValue@@QEAAHPEAXI@Z
pub unsafe fn CMapKeyToValue_RemoveKey(this: *mut CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x43510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMapKeyToValue, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAssocValue@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAX@Z
pub unsafe fn CMapKeyToValue_SetAssocValue(this: *const CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x435d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CMapKeyToValue, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAssocKeyPtr@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAPEAXPEAI@Z
pub unsafe fn CMapKeyToValue_GetAssocKeyPtr(this: *const CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x435f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CMapKeyToValue, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?CompareAssocKey@CMapKeyToValue@@AEBAHPEAUCAssoc@1@PEAXI@Z
pub unsafe fn CMapKeyToValue_CompareAssocKey(this: *const CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x4361c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CMapKeyToValue, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAssocAt@CMapKeyToValue@@AEBAPEAUCAssoc@1@PEAXIAEAI@Z
pub unsafe fn CMapKeyToValue_GetAssocAt(this: *const CMapKeyToValue, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4366c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CMapKeyToValue, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?NewAssoc@CMapKeyToValue@@AEAAPEAUCAssoc@1@IPEAXI0@Z
pub unsafe fn CMapKeyToValue_NewAssoc(this: *mut CMapKeyToValue, p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x43704);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMapKeyToValue, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?InitHashTable@CMapKeyToValue@@AEAAHXZ
pub unsafe fn CMapKeyToValue_InitHashTable(this: *mut CMapKeyToValue) -> i32 {
    let address = crate::resolve(0x4380c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CMapKeyToValue) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@@@UEAAHXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID_FInit(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> i32 {
    let address = crate::resolve(0x43900);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?FInit@?$MAP@VXSLOCK@@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@@@UEAAHXZ
pub unsafe fn MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL_FInit(this: *mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL) -> i32 {
    let address = crate::resolve(0x43900);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MAP_class_XSLOCK__class_MAP_KEY_GUID__struct_TYPEINFOVTBL) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?grow@?$Map@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ
pub unsafe fn Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_grow(this: *mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x5b91c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?grow@?$Map@VMAP_KEY_GUID@@PEAUMD_INTERFACE@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ
pub unsafe fn Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_grow(this: *mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x5ba00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_MD_INTERFACE____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUINTERFACE_HELPER_CLSID@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ
pub unsafe fn EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_reset(this: *mut EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x5baf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EnumMap_class_MAP_KEY_GUID__struct_INTERFACE_HELPER_CLSID____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?reset@?$EnumMap@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@UEAAXXZ
pub unsafe fn EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_reset(this: *mut EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x5bb30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EnumMap_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?grow@?$Map@VMAP_KEY_GUID@@PEAUTYPEINFOVTBL@@U?$MAP_HASHER@VMAP_KEY_GUID@@@@UAllocateThrow@@@@AEAAXXZ
pub unsafe fn Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow_grow(this: *mut Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () {
    let address = crate::resolve(0x5ff68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Map_class_MAP_KEY_GUID__struct_TYPEINFOVTBL____struct_MAP_HASHER_class_MAP_KEY_GUID___struct_AllocateThrow) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnumGUID@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x7e240);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnumGUID@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x7e240);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_IEnumGUID__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$?0PEAUIInspectable@@@?$AutoValue@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIInspectable@@PEAJ@Z
pub unsafe fn XWinRT_AutoValue_struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_ctor_struct_IInspectable(this: *mut XWinRT_AutoValue_struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa1a94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut XWinRT_AutoValue_struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$RuntimeClass@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@V5678@V5678@V5678@V5678@V5678@V5678@V5678@V5678@@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil() -> () {
    let address = crate::resolve(0xa223c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$RuntimeClass@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@234@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil() -> () {
    let address = crate::resolve(0xa2284);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@QEAA@Upermission@01234@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa232c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@V5678@V5678@V5678@V5678@V5678@V5678@V5678@V5678@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa29b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@V5678@V5678@V5678@V5678@V5678@V5678@V5678@V5678@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_____class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_____class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa29b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_____class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@V5678@V5678@V5678@V5678@V5678@V5678@V5678@V5678@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa29b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IIterator_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@V5678@V5678@V5678@V5678@V5678@V5678@V5678@V5678@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_____class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_____class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa29b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_____class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@234@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa29f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@234@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa29f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IMap_struct_HSTRING_____struct_IInspectable_____struct_Windows__Foundation__Collections__IIterable_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable________class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_vector_deleting_destructor(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa2a30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_scalar_deleting_destructor(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa2a30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAKXZ
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_AddRef(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 {
    let address = crate::resolve(0xa2d60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIids@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_GetIids(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa3b50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMany@?$IIterator_impl@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAU?$IKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@@234@PEAI@Z
pub unsafe fn Windows_Foundation_Collections_IIterator_impl_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_______1_GetMany(this: *mut Windows_Foundation_Collections_IIterator_impl_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_______1, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa3ca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_IIterator_impl_struct_Windows__Foundation__Collections__IKeyValuePair_struct_HSTRING_____struct_IInspectable_______1, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRuntimeClassName@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_GetRuntimeClassName(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa3fc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBQEAUHSTRING__@@AEBQEAUIInspectable@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_Initialize(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa46dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@V?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_class_Windows__Foundation__Collections__Internal__SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_InternalRelease(this: *mut Microsoft_WRL_ComPtr_class_Windows__Foundation__Collections__Internal__SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 {
    let address = crate::resolve(0xa4bb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_class_Windows__Foundation__Collections__Internal__SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Make@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@SAJAEBQEAUHSTRING__@@AEBQEAUIInspectable@@PEAPEAV12345@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_Make(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa4f58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_QueryInterface(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa5d50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAKXZ
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_Release(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 {
    let address = crate::resolve(0xa6470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Key@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_get_Key(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa76c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Value@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUIInspectable@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0_get_Value(this: *mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa77c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleKeyValuePair_struct_HSTRING_____struct_IInspectable____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_IInspectable_____0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@QEAAPEAXI@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_scalar_deleting_destructor(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa7830);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Clone@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJPEAPEAUIEnumGUID@@@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Clone(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa7a40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@QEAAJPEAPEAUIEnumGUID@@K@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Initialize(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0xa7fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Next@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJKPEAU_GUID@@PEAK@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Next(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa81f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_QueryInterface(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa82c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAKXZ
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Release(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> u32 {
    let address = crate::resolve(0xa83a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Reset@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJXZ
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Reset(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> i32 {
    let address = crate::resolve(0xa8400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Skip@?$CSCMergedEnum@UIEnumGUID@@U_GUID@@@@UEAAJK@Z
pub unsafe fn CSCMergedEnum_struct_IEnumGUID__struct__GUID_Skip(this: *mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, p0: u32) -> i32 {
    let address = crate::resolve(0xa8590);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CSCMergedEnum_struct_IEnumGUID__struct__GUID, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddRefHfont@CFont@@UEAAJPEAUHFONT__@@@Z
pub unsafe fn CFont_AddRefHfont(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa8fa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Advise@CFontEventsCP@@UEAAJPEAUIUnknown@@PEAK@Z
pub unsafe fn CFontEventsCP_Advise(this: *mut CFontEventsCP, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9020);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Clone@CFont@@UEAAJPEAPEAUIFont@@@Z
pub unsafe fn CFont_Clone(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateMatchingFont@CFont@@QEAAJPEAPEAUHFONT__@@@Z
pub unsafe fn CFont_CreateMatchingFont(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9340);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DiscardFont@CFont@@QEAAJHJ@Z
pub unsafe fn CFont_DiscardFont(this: *mut CFont, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0xa94c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?EnumConnections@CFontEventsCP@@UEAAJPEAPEAUIEnumConnections@@@Z
pub unsafe fn CFontEventsCP_EnumConnections(this: *mut CFontEventsCP, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FindConnectionPoint@CFont@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z
pub unsafe fn CFont_FindConnectionPoint(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?FindMatchingFont@CFont@@QEAAJPEAH@Z
pub unsafe fn CFont_FindMatchingFont(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9688);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetClassID@CFont@@UEAAJPEAU_GUID@@@Z
pub unsafe fn CFont_GetClassID(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa97a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
pub unsafe fn CFont_GetData(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa97c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDataHere@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
pub unsafe fn CFont_GetDataHere(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa97c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIDsOfNames@CFont@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
pub unsafe fn CFont_GetIDsOfNames(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa97e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z
pub unsafe fn CFont_GetPropsetData(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9870);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSizeMax@CFont@@UEAAJPEAT_ULARGE_INTEGER@@@Z
pub unsafe fn CFont_GetSizeMax(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9cc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTypeInfo@CFont@@UEAAJIKPEAPEAUITypeInfo@@@Z
pub unsafe fn CFont_GetTypeInfo(this: *mut CFont, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9ce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Hdc@CFont@@QEAAPEAUHDC__@@XZ
pub unsafe fn CFont_Hdc(this: *mut CFont) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa9d5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Invoke@CFont@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
pub unsafe fn CFont_Invoke(this: *mut CFont, p0: i32, p1: *mut ::core::ffi::c_void, p2: u32, p3: u16, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa9d90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32, *mut ::core::ffi::c_void, u32, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsEqual@CFont@@UEAAJPEAUIFont@@@Z
pub unsafe fn CFont_IsEqual(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaa200);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Load@CFont@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
pub unsafe fn CFont_Load(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaa350);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Load@CFont@@UEAAJPEAUIStream@@@Z
pub unsafe fn CFont_Load_2(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaa620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?NewFcr@CFont@@QEAAJPEAH@Z
pub unsafe fn CFont_NewFcr(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaa824);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Notify@CFontEventsCP@@QEAAJJ@Z
pub unsafe fn CFontEventsCP_Notify(this: *mut CFontEventsCP, p0: i32) -> i32 {
    let address = crate::resolve(0xaa93c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?QueryFontInfo@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z
pub unsafe fn CFont_QueryFontInfo(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaaa60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?QueryGetData@CFont@@UEAAJPEAUtagFORMATETC@@@Z
pub unsafe fn CFont_QueryGetData(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaaae0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?QueryTextMetrics@CFont@@UEAAJPEAUtagTEXTMETRICW@@@Z
pub unsafe fn CFont_QueryTextMetrics(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaab10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseHfont@CFont@@UEAAJPEAUHFONT__@@@Z
pub unsafe fn CFont_ReleaseHfont(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaabe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Save@CFont@@UEAAJPEAUIPropertyBag@@HH@Z
pub unsafe fn CFont_Save(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0xaacd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Save@CFont@@UEAAJPEAUIStream@@H@Z
pub unsafe fn CFont_Save_2(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0xaaf40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z
pub unsafe fn CFont_SetData(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0xab060);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z
pub unsafe fn CFont_SetPropsetData(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xab0d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetRatio@CFont@@UEAAJJJ@Z
pub unsafe fn CFont_SetRatio(this: *mut CFont, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0xab480);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Unadvise@CFontEventsCP@@UEAAJK@Z
pub unsafe fn CFontEventsCP_Unadvise(this: *mut CFontEventsCP, p0: u32) -> i32 {
    let address = crate::resolve(0xab4d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?UpdateFont@CFont@@QEAAJXZ
pub unsafe fn CFont_UpdateFont(this: *mut CFont) -> i32 {
    let address = crate::resolve(0xab52c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?UpdateFr@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z
pub unsafe fn CFont_UpdateFr(this: *mut CFont, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xab7b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Bold@CFont@@UEAAJPEAH@Z
pub unsafe fn CFont_get_Bold(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xab970);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Charset@CFont@@UEAAJPEAF@Z
pub unsafe fn CFont_get_Charset(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xab9c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Italic@CFont@@UEAAJPEAH@Z
pub unsafe fn CFont_get_Italic(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaba10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Name@CFont@@UEAAJPEAPEAG@Z
pub unsafe fn CFont_get_Name(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaba60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Size@CFont@@UEAAJPEATtagCY@@@Z
pub unsafe fn CFont_get_Size(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xabaf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Strikethrough@CFont@@UEAAJPEAH@Z
pub unsafe fn CFont_get_Strikethrough(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xabb40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Underline@CFont@@UEAAJPEAH@Z
pub unsafe fn CFont_get_Underline(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xabb90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Weight@CFont@@UEAAJPEAF@Z
pub unsafe fn CFont_get_Weight(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xabbe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_hFont@CFont@@UEAAJPEAPEAUHFONT__@@@Z
pub unsafe fn CFont_get_hFont(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xabc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Bold@CFont@@UEAAJH@Z
pub unsafe fn CFont_put_Bold(this: *mut CFont, p0: i32) -> i32 {
    let address = crate::resolve(0xabc80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Charset@CFont@@UEAAJF@Z
pub unsafe fn CFont_put_Charset(this: *mut CFont, p0: i16) -> i32 {
    let address = crate::resolve(0xabcc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i16) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Italic@CFont@@UEAAJH@Z
pub unsafe fn CFont_put_Italic(this: *mut CFont, p0: i32) -> i32 {
    let address = crate::resolve(0xabd10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Name@CFont@@UEAAJPEAG@Z
pub unsafe fn CFont_put_Name(this: *mut CFont, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xabd50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Strikethrough@CFont@@UEAAJH@Z
pub unsafe fn CFont_put_Strikethrough(this: *mut CFont, p0: i32) -> i32 {
    let address = crate::resolve(0xabe60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Underline@CFont@@UEAAJH@Z
pub unsafe fn CFont_put_Underline(this: *mut CFont, p0: i32) -> i32 {
    let address = crate::resolve(0xabea0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Weight@CFont@@UEAAJF@Z
pub unsafe fn CFont_put_Weight(this: *mut CFont, p0: i16) -> i32 {
    let address = crate::resolve(0xabee0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFont, i16) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CArray@U_GUID@@AEAU1@@@QEAA@XZ
pub unsafe fn CArray_struct__GUID__struct__GUID_CArray_struct__GUID__struct__GUID(this: *mut CArray_struct__GUID__struct__GUID) -> () {
    let address = crate::resolve(0xb02c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArray_struct__GUID__struct__GUID) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$CArray@U_GUID@@AEAU1@@@QEAAJHH@Z
pub unsafe fn CArray_struct__GUID__struct__GUID_SetSize(this: *mut CArray_struct__GUID__struct__GUID, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0xb1484);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArray_struct__GUID__struct__GUID, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetConnectionPointContainer@CFontEventsCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z
pub unsafe fn CFontEventsCP_GetConnectionPointContainer(this: *mut CFontEventsCP, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb4cc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CFontEventsCP@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CFontEventsCP_QueryInterface(this: *mut CFontEventsCP, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb4e80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CFontEventsCP@@UEAAKXZ
pub unsafe fn CFontEventsCP_Release(this: *mut CFontEventsCP) -> u32 {
    let address = crate::resolve(0xb4f40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CFontEventsCP) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertAt@CArrayFValue@@QEAAHHPEAXH@Z
pub unsafe fn CArrayFValue_InsertAt(this: *mut CArrayFValue, p0: i32, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0xb7958);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CArrayFValue, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

