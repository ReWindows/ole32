#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 49 member(s).
class LEGACY_INTERCEPTOR {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@LEGACY_INTERCEPTOR@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CallIndirect@LEGACY_INTERCEPTOR@@UEAAJPEAJKPEAXPEAK@Z
    virtual long CallIndirect(long *, unsigned long, void *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?GenericCall@LEGACY_INTERCEPTOR@@QEAAJKZZ
    long GenericCall(unsigned long, ...);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIDsOfNames@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
    virtual long GetIDsOfNames(_GUID const &, unsigned short * *, unsigned int, unsigned long, long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z
    virtual long GetIID(_GUID *, int *, unsigned long *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIID@LEGACY_INTERCEPTOR@@UEAAJPEAU_GUID@@@Z
    virtual long GetIID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetInternalInterceptor@LEGACY_INTERCEPTOR@@QEAAJAEBU_GUID@@PEAPEAUICallInterceptor@@@Z
    long GetInternalInterceptor(_GUID const &, ICallInterceptor * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMemoryFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z
    long GetMemoryFrameFor(ICallFrame * *, LEGACY_FRAME *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMethodInfo@LEGACY_INTERCEPTOR@@UEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z
    virtual long GetMethodInfo(unsigned long, __MIDL_ICallFrame_0001*, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNdrVersion@LEGACY_INTERCEPTOR@@UEAAJPEAK@Z
    virtual long GetNdrVersion(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRegisteredSink@LEGACY_INTERCEPTOR@@UEAAJPEAPEAUICallFrameEvents@@@Z
    virtual long GetRegisteredSink(ICallFrameEvents * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRemoteFrameFor@LEGACY_INTERCEPTOR@@QEAAJPEAPEAUICallFrame@@PEAULEGACY_FRAME@@@Z
    long GetRemoteFrameFor(ICallFrame * *, LEGACY_FRAME *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStackSize@LEGACY_INTERCEPTOR@@UEAAJKPEAK@Z
    virtual long GetStackSize(unsigned long, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTypeInfo@LEGACY_INTERCEPTOR@@UEAAJIKPEAPEAUITypeInfo@@@Z
    virtual long GetTypeInfo(unsigned int, unsigned long, ITypeInfo * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTypeInfoCount@LEGACY_INTERCEPTOR@@UEAAJPEAI@Z
    virtual long GetTypeInfoCount(unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerAddRef@LEGACY_INTERCEPTOR@@UEAAKXZ
    virtual unsigned long InnerAddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerQueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long InnerQueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerRelease@LEGACY_INTERCEPTOR@@UEAAKXZ
    virtual unsigned long InnerRelease();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Invoke@LEGACY_INTERCEPTOR@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
    virtual long Invoke(long, _GUID const &, unsigned long, unsigned short, tagDISPPARAMS *, tagVARIANT *, tagEXCEPINFO *, unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnCall@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrame@@@Z
    virtual long OnCall(ICallFrame *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterSink@LEGACY_INTERCEPTOR@@UEAAJPEAUICallFrameEvents@@@Z
    virtual long RegisterSink(ICallFrameEvents *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@LEGACY_INTERCEPTOR@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseMarshalData@LEGACY_INTERCEPTOR@@UEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z
    virtual long ReleaseMarshalData(unsigned long, void *, unsigned long, unsigned long, unsigned long, __MIDL_ICallFrame_0004*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseMemoryInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ
    void ReleaseMemoryInterceptor();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseRemoteInterceptor@LEGACY_INTERCEPTOR@@QEAAXXZ
    void ReleaseRemoteInterceptor();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetAsBaseFor@LEGACY_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z
    virtual long SetAsBaseFor(MD_INTERFACE *, int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetIID@LEGACY_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z
    virtual long SetIID(_GUID const &);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1LEGACY_INTERCEPTOR@@UEAA@XZ
    virtual ~LEGACY_INTERCEPTOR();
};
