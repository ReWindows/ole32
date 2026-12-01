//! FFI bindings for `controls`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "ole32", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x82b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Save@CExtentList@@QEAAJPEAUIStream@@@Z
pub unsafe fn CExtentList_Save(this: *mut CExtentList, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x154b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddExtent@CExtentList@@QEAAJPEBU_MONIKEREXTENT@@@Z
pub unsafe fn CExtentList_AddExtent(this: *mut CExtentList, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15514);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CCacheViewImpl@COleCache@@UEAAKXZ
pub unsafe fn COleCache_CCacheViewImpl_Release(this: *mut COleCache_CCacheViewImpl) -> u32 {
    let address = crate::resolve(0x155a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetExtent@CCacheViewImpl@COleCache@@UEAAJKJPEAUtagDVTARGETDEVICE@@PEAUtagSIZE@@@Z
pub unsafe fn COleCache_CCacheViewImpl_GetExtent(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x155e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAdvise@CCacheViewImpl@COleCache@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z
pub unsafe fn COleCache_CCacheViewImpl_GetAdvise(this: *mut COleCache_CCacheViewImpl, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15670);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetAdvise@CCacheViewImpl@COleCache@@UEAAJKKPEAUIAdviseSink@@@Z
pub unsafe fn COleCache_CCacheViewImpl_SetAdvise(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CCacheViewImpl@COleCache@@UEAAKXZ
pub unsafe fn COleCache_CCacheViewImpl_AddRef(this: *mut COleCache_CCacheViewImpl) -> u32 {
    let address = crate::resolve(0x15900);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x32600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBroker__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x32600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x32600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x32600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x32610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x32610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCObjList@CBindCtx@@QEAAPEAXI@Z
pub unsafe fn CBindCtx_CObjList_scalar_deleting_destructor(this: *mut CBindCtx_CObjList, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x48b9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBindCtx_CObjList, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DeleteExtent@CExtentList@@QEAAJG@Z
pub unsafe fn CExtentList_DeleteExtent(this: *mut CExtentList, p0: u16) -> i32 {
    let address = crate::resolve(0x4b0c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, u16) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FindExtent@CExtentList@@QEAAJGAEAPEFAU_MONIKEREXTENT@@@Z
pub unsafe fn CExtentList_FindExtent(this: *mut CExtentList, p0: u16, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4b134);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Load@CExtentList@@QEAAJPEAUIStream@@K@Z
pub unsafe fn CExtentList_Load(this: *mut CExtentList, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x4b1c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CExtentList, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Freeze@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAK@Z
pub unsafe fn COleCache_CCacheViewImpl_Freeze(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x74e90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetColorSet@CCacheViewImpl@COleCache@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z
pub unsafe fn COleCache_CCacheViewImpl_GetColorSet(this: *mut COleCache_CCacheViewImpl, p0: u32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x75080);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CCacheViewImpl@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn COleCache_CCacheViewImpl_QueryInterface(this: *mut COleCache_CCacheViewImpl, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x75b90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Unfreeze@CCacheViewImpl@COleCache@@UEAAJK@Z
pub unsafe fn COleCache_CCacheViewImpl_Unfreeze(this: *mut COleCache_CCacheViewImpl, p0: u32) -> i32 {
    let address = crate::resolve(0x75e00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COleCache_CCacheViewImpl, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7f0c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7f130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardBrokerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x7f200);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardBrokerInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIDragDropBroker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x7f250);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragDropBroker__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x82450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIClipboardTaskCompletion@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IClipboardTaskCompletion__struct_Microsoft__WRL__Details__InterfaceList_class_Microsoft__WRL__FtmBase__class_Microsoft__WRL__Details__Nil_____struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8a510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIDragOperationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0x8a580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDragOperationInternal__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb6a20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClass@U?$InterfaceList@UIDataObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0_Release(this: *mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 {
    let address = crate::resolve(0xb6a90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_IDataObject__class_Microsoft__WRL__Details__Nil___struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0) -> u32 = ::core::mem::transmute(address);
    f(this)
}

