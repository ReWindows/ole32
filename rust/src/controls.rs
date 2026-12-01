//! FFI bindings for `controls`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "ole32", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x92e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CCacheViewImpl@COleCache@@UEAAKXZ
pub unsafe fn COleCache_CCacheViewImpl_Release(this: *mut COleCache_CCacheViewImpl) -> u32 {
    let address = crate::resolve(0x14c00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetExtent@CCacheViewImpl@COleCache@@UEAAJKJPEAUtagDVTARGETDEVICE@@PEAUtagSIZE@@@Z
pub unsafe fn COleCache_CCacheViewImpl_GetExtent(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14c50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAdvise@CCacheViewImpl@COleCache@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z
pub unsafe fn COleCache_CCacheViewImpl_GetAdvise(this: *mut COleCache_CCacheViewImpl, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14ce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAdvise@CCacheViewImpl@COleCache@@UEAAJKKPEAUIAdviseSink@@@Z
pub unsafe fn COleCache_CCacheViewImpl_SetAdvise(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14d80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CCacheViewImpl@COleCache@@UEAAKXZ
pub unsafe fn COleCache_CCacheViewImpl_AddRef(this: *mut COleCache_CCacheViewImpl) -> u32 {
    let address = crate::resolve(0x14f90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Save@CExtentList@@QEAAJPEAUIStream@@@Z
pub unsafe fn CExtentList_Save(this: *mut CExtentList, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x20690);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddExtent@CExtentList@@QEAAJPEBU_MONIKEREXTENT@@@Z
pub unsafe fn CExtentList_AddExtent(this: *mut CExtentList, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x20710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrustLevel@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_GetTrustLevel(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x304d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x3c5a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCObjList@CBindCtx@@QEAAPEAXI@Z
pub unsafe fn CBindCtx_CObjList_scalar_deleting_destructor(this: *mut CBindCtx_CObjList, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x47dbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBindCtx_CObjList, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteExtent@CExtentList@@QEAAJG@Z
pub unsafe fn CExtentList_DeleteExtent(this: *mut CExtentList, p0: u16) -> i32 {
    let address = crate::resolve(0x4a874);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, u16) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FindExtent@CExtentList@@QEAAJGAEAPEFAU_MONIKEREXTENT@@@Z
pub unsafe fn CExtentList_FindExtent(this: *mut CExtentList, p0: u16, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4a8e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Load@CExtentList@@QEAAJPEAUIStream@@K@Z
pub unsafe fn CExtentList_Load(this: *mut CExtentList, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x4a978);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x65090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x65090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x65090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x65090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x65388);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x65388);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x65388);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x65388);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x658e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x659e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Freeze@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAK@Z
pub unsafe fn COleCache_CCacheViewImpl_Freeze(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x79550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetColorSet@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z
pub unsafe fn COleCache_CCacheViewImpl_GetColorSet(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x79740);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CCacheViewImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn COleCache_CCacheViewImpl_QueryInterface(this: *mut COleCache_CCacheViewImpl, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7a2c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Unfreeze@CCacheViewImpl@COleCache@@UEAAJK@Z
pub unsafe fn COleCache_CCacheViewImpl_Unfreeze(this: *mut COleCache_CCacheViewImpl, p0: u32) -> i32 {
    let address = crate::resolve(0x7a560);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$_DoWithInvalidationCheck@V<lambda_1cb8cfc46162e77e322fb538c626e947>@@V<lambda_d60cbe68a99142d6bfb2c59745ec8ebf>@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_1cb8cfc46162e77e322fb538c626e947>@@AEBV<lambda_d60cbe68a99142d6bfb2c59745ec8ebf>@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_DoWithInvalidationCheck_class__lambda_1cb8cfc46162e77e322fb538c626e947___class__lambda_d60cbe68a99142d6bfb2c59745ec8ebf(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83034);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$_DoWithInvalidationCheck@V<lambda_adcf77fed4cd5e091de54a2e7f51401d>@@V<lambda_cb8e9f4175a9d0c4f021efeed632ee7d>@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV<lambda_adcf77fed4cd5e091de54a2e7f51401d>@@AEBV<lambda_cb8e9f4175a9d0c4f021efeed632ee7d>@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_DoWithInvalidationCheck_class__lambda_adcf77fed4cd5e091de54a2e7f51401d___class__lambda_cb8e9f4175a9d0c4f021efeed632ee7d(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8316c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenceSource__struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______1__0_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenceSource__struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______1__0() -> () {
    let address = crate::resolve(0x834dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$RuntimeClass@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@VFtmBase@WRL@Microsoft@@VNil@Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_RuntimeClass_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil() -> () {
    let address = crate::resolve(0x8359c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@QEAA@PEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@1234@Upermission@01234@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x83720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> () {
    let address = crate::resolve(0x83a04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> () {
    let address = crate::resolve(0x83a34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> () {
    let address = crate::resolve(0x83a34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@VFtmBase@WRL@Microsoft@@VNil@Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x84140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@VFtmBase@WRL@Microsoft@@VNil@Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x84140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_vector_deleting_destructor(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x84220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_scalar_deleting_destructor(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x84220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 {
    let address = crate::resolve(0x84420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 {
    let address = crate::resolve(0x84420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_AddRef(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1) -> u32 {
    let address = crate::resolve(0x84420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 {
    let address = crate::resolve(0x84470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
pub unsafe fn Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenceSource__struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______1__0_CanCastTo(this: *mut Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenceSource__struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______1__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x844d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_1___struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReferenceSource__struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______1__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?First@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUHSTRING__@@@345@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_First(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x848d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAt@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_GetAt(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84ae0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetIids(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85000);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetIids(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85070);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIids@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_GetIids(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85070);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetIids(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x850f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMany@?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z
pub unsafe fn Windows_Foundation_Collections_IVectorView_impl_struct_HSTRING_____1_GetMany(this: *mut Windows_Foundation_Collections_IVectorView_impl_struct_HSTRING_____1, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_IVectorView_impl_struct_HSTRING_____1, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMany@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_GetMany(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetRuntimeClassName(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetRuntimeClassName(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRuntimeClassName@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetRuntimeClassName(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRuntimeClassName@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_GetRuntimeClassName(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetTrustLevel(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x855c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetTrustLevel(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x855c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetTrustLevel@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetTrustLevel(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x855c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetWeakReference(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x856d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetWeakReference(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x857a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_GetWeakReference(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x857a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?IndexOf@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_IndexOf(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x85880);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@U?$InterfaceList@UICommonClipboardServices@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x85cf8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__struct_Microsoft__WRL__Details__InterfaceList_struct_ICommonClipboardServices__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@V?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_InternalRelease(this: *mut Microsoft_WRL_ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1) -> u32 {
    let address = crate::resolve(0x85d50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_class_Windows__Foundation__Collections__Internal__SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86480);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86500);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86590);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x865a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_QueryInterface(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x865a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x865b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 {
    let address = crate::resolve(0x866b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterator_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 {
    let address = crate::resolve(0x86750);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVector_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 {
    let address = crate::resolve(0x86800);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IVectorView_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_struct_Windows__Foundation__Collections__IIterable_struct_HSTRING______struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_______struct_Microsoft__WRL__RuntimeClassFlags_1___1__1__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x868a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x86920);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x86920);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IWeakReference__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_Release(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1) -> u32 {
    let address = crate::resolve(0x869b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Size@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
pub unsafe fn Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1_get_Size(this: *mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x87f80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Foundation_Collections_Internal_SimpleVectorView_struct_HSTRING_____class_Windows__Foundation__Collections__Internal__Vector_struct_HSTRING_____struct_Windows__Foundation__Collections__Internal__DefaultEqualityPredicate_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_Windows__Foundation__Collections__Internal__VectorOptions_struct_HSTRING_____0__1__0_____struct_Windows__Foundation__Collections__Internal__DefaultLifetimeTraits_struct_HSTRING______struct_XWinRT__IntVersionTag__1, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x8b660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x8b660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x8cb0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x8cb0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8d680);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x8db30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x930a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x93120);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

