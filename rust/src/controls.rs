//! FFI bindings for `controls`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "ole32", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x85c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Save@CExtentList@@QEAAJPEAUIStream@@@Z
pub unsafe fn CExtentList_Save(this: *mut CExtentList, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1da94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddExtent@CExtentList@@QEAAJPEBU_MONIKEREXTENT@@@Z
pub unsafe fn CExtentList_AddExtent(this: *mut CExtentList, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1daf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CCacheViewImpl@COleCache@@UEAAKXZ
pub unsafe fn COleCache_CCacheViewImpl_Release(this: *mut COleCache_CCacheViewImpl) -> u32 {
    let address = crate::resolve(0x1db80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetExtent@CCacheViewImpl@COleCache@@UEAAJKJPEAUtagDVTARGETDEVICE@@PEAUtagSIZE@@@Z
pub unsafe fn COleCache_CCacheViewImpl_GetExtent(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1dbc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAdvise@CCacheViewImpl@COleCache@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z
pub unsafe fn COleCache_CCacheViewImpl_GetAdvise(this: *mut COleCache_CCacheViewImpl, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1dc50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAdvise@CCacheViewImpl@COleCache@@UEAAJKKPEAUIAdviseSink@@@Z
pub unsafe fn COleCache_CCacheViewImpl_SetAdvise(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1dcf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CCacheViewImpl@COleCache@@UEAAKXZ
pub unsafe fn COleCache_CCacheViewImpl_AddRef(this: *mut COleCache_CCacheViewImpl) -> u32 {
    let address = crate::resolve(0x1dee0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCObjList@CBindCtx@@QEAAPEAXI@Z
pub unsafe fn CBindCtx_CObjList_scalar_deleting_destructor(this: *mut CBindCtx_CObjList, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x48a7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBindCtx_CObjList, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteExtent@CExtentList@@QEAAJG@Z
pub unsafe fn CExtentList_DeleteExtent(this: *mut CExtentList, p0: u16) -> i32 {
    let address = crate::resolve(0x4b030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, u16) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FindExtent@CExtentList@@QEAAJGAEAPEFAU_MONIKEREXTENT@@@Z
pub unsafe fn CExtentList_FindExtent(this: *mut CExtentList, p0: u16, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4b0a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Load@CExtentList@@QEAAJPEAUIStream@@K@Z
pub unsafe fn CExtentList_Load(this: *mut CExtentList, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x4b134);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Freeze@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAK@Z
pub unsafe fn COleCache_CCacheViewImpl_Freeze(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x75cd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetColorSet@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z
pub unsafe fn COleCache_CCacheViewImpl_GetColorSet(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x75ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CCacheViewImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn COleCache_CCacheViewImpl_QueryInterface(this: *mut COleCache_CCacheViewImpl, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x769c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Unfreeze@CCacheViewImpl@COleCache@@UEAAJK@Z
pub unsafe fn COleCache_CCacheViewImpl_Unfreeze(this: *mut COleCache_CCacheViewImpl, p0: u32) -> i32 {
    let address = crate::resolve(0x76c30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x7f520);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x7f520);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x7f520);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x7f520);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x7fea4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x7fea4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x7fea4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x7fea4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7ffa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x80010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x800e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x80140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x81480);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x81480);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x8302c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_InternalAddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x8302c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x833d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x87570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8b400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x8b470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb8170);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0xb81e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

