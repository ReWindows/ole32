//! FFI bindings for `accessibility`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "ole32", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIClipboardBrokerProvider@DataTransfer@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_Windows__ApplicationModel__Internal__DataTransfer__IClipboardBrokerProvider_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_Windows__ApplicationModel__Internal__DataTransfer__IClipboardBrokerProvider) -> u32 {
    let address = crate::resolve(0x6410);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_Windows__ApplicationModel__Internal__DataTransfer__IClipboardBrokerProvider) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIDragDropContainerProxy@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IDragDropContainerProxy_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IDragDropContainerProxy) -> u32 {
    let address = crate::resolve(0x6410);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IDragDropContainerProxy) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIObjectProvider@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IObjectProvider_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IObjectProvider) -> u32 {
    let address = crate::resolve(0x6410);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IObjectProvider) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIServiceHostBrokerProvider@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IServiceHostBrokerProvider_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IServiceHostBrokerProvider) -> u32 {
    let address = crate::resolve(0x6410);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IServiceHostBrokerProvider) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetConnectionStatus@CProxyManagerImpl@CDdeObject@@UEAAJXZ
pub unsafe fn CDdeObject_CProxyManagerImpl_GetConnectionStatus(this: *mut CDdeObject_CProxyManagerImpl) -> i32 {
    let address = crate::resolve(0x19b70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMapping@CProxyManagerImpl@CDdeObject@@UEAAPEAXXZ
pub unsafe fn CDdeObject_CProxyManagerImpl_GetMapping(this: *mut CDdeObject_CProxyManagerImpl) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x19ba0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetServerObjectContext@CProxyManagerImpl@CDdeObject@@UEAAPEAUIObjContext@@XZ
pub unsafe fn CDdeObject_CProxyManagerImpl_GetServerObjectContext(this: *mut CDdeObject_CProxyManagerImpl) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x19bc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetMapping@CProxyManagerImpl@CDdeObject@@UEAAXPEAX@Z
pub unsafe fn CDdeObject_CProxyManagerImpl_SetMapping(this: *mut CDdeObject_CProxyManagerImpl, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x19c80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CProxyManagerImpl@CDdeObject@@UEAAKXZ
pub unsafe fn CDdeObject_CProxyManagerImpl_AddRef(this: *mut CDdeObject_CProxyManagerImpl) -> u32 {
    let address = crate::resolve(0x67110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CDdeObject_CProxyManagerImpl_QueryInterface(this: *mut CDdeObject_CProxyManagerImpl, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x68f40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CProxyManagerImpl@CDdeObject@@UEAAKXZ
pub unsafe fn CDdeObject_CProxyManagerImpl_Release(this: *mut CDdeObject_CProxyManagerImpl) -> u32 {
    let address = crate::resolve(0x691e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CreateServer@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@KPEAX@Z
pub unsafe fn CDdeObject_CProxyManagerImpl_CreateServer(this: *mut CDdeObject_CProxyManagerImpl, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6af70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Disconnect@CProxyManagerImpl@CDdeObject@@UEAAXXZ
pub unsafe fn CDdeObject_CProxyManagerImpl_Disconnect(this: *mut CDdeObject_CProxyManagerImpl) -> () {
    let address = crate::resolve(0x6b020);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?EstablishIID@CProxyManagerImpl@CDdeObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CDdeObject_CProxyManagerImpl_EstablishIID(this: *mut CDdeObject_CProxyManagerImpl, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6b110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsConnected@CProxyManagerImpl@CDdeObject@@UEAAHXZ
pub unsafe fn CDdeObject_CProxyManagerImpl_IsConnected(this: *mut CDdeObject_CProxyManagerImpl) -> i32 {
    let address = crate::resolve(0x6b280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?LockConnection@CProxyManagerImpl@CDdeObject@@UEAAJHH@Z
pub unsafe fn CDdeObject_CProxyManagerImpl_LockConnection(this: *mut CDdeObject_CProxyManagerImpl, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x6b560);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDdeObject_CProxyManagerImpl, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$ComPtr@UIDragDropContainerProxy@@@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IDragDropContainerProxy_ComPtr_struct_IDragDropContainerProxy(this: *mut Microsoft_WRL_ComPtr_struct_IDragDropContainerProxy) -> () {
    let address = crate::resolve(0x9237c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IDragDropContainerProxy) -> () = ::core::mem::transmute(address);
    f(this)
}

