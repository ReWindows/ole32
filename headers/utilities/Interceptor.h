#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 45 member(s).
class Interceptor {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CallIndirect@Interceptor@@UEAAJPEAJKPEAXPEAK@Z
    virtual long CallIndirect(long *, unsigned long, void *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?For@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z
    static long For(_GUID const &, IUnknown *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z
    static long ForOle32(_GUID const &, IUnknown *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ForTypeInfo@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z
    static long ForTypeInfo(_GUID const &, IUnknown *, ITypeInfo *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TryForAppModelVirtualization@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z
    static long TryForAppModelVirtualization(_GUID const &, IUnknown *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TryInterfaceHelper@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z
    static long TryInterfaceHelper(_GUID const &, IUnknown *, _GUID const &, void * *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TryInterfaceHelperForOle32@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAXPEAH@Z
    static long TryInterfaceHelperForOle32(_GUID const &, IUnknown *, _GUID const &, void * *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TryTypeLib@Interceptor@@SAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z
    static long TryTypeLib(_GUID const &, IUnknown *, _GUID const &, void * *);
private:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@Interceptor@@EEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateFromTypeInfo@Interceptor@@CAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAX@Z
    static long CreateFromTypeInfo(_GUID const &, IUnknown *, ITypeInfo *, _GUID const &, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIID@Interceptor@@EEAAJPEAU_GUID@@@Z
    virtual long GetIID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIID@Interceptor@@EEAAJPEAU_GUID@@PEAHPEAKPEAPEAG@Z
    virtual long GetIID(_GUID *, int *, unsigned long *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMethodInfo@Interceptor@@EEAAJKPEAU__MIDL_ICallFrame_0001@@PEAPEAG@Z
    virtual long GetMethodInfo(unsigned long, __MIDL_ICallFrame_0001*, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNdrVersion@Interceptor@@EEAAJPEAK@Z
    virtual long GetNdrVersion(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRegisteredSink@Interceptor@@EEAAJPEAPEAUICallFrameEvents@@@Z
    virtual long GetRegisteredSink(ICallFrameEvents * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStackSize@Interceptor@@EEAAJKPEAK@Z
    virtual long GetStackSize(unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerAddRef@Interceptor@@EEAAKXZ
    virtual unsigned long InnerAddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerQueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long InnerQueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerRelease@Interceptor@@EEAAKXZ
    virtual unsigned long InnerRelease();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0Interceptor@@AEAA@PEAUIUnknown@@@Z
    Interceptor(IUnknown *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@Interceptor@@EEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterSink@Interceptor@@EEAAJPEAUICallFrameEvents@@@Z
    virtual long RegisterSink(ICallFrameEvents *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@Interceptor@@EEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseMarshalData@Interceptor@@EEAAJKPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z
    virtual long ReleaseMarshalData(unsigned long, void *, unsigned long, unsigned long, unsigned long, __MIDL_ICallFrame_0004*);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetAsBaseFor@Interceptor@@EEAAJPEAUMD_INTERFACE@@PEAH@Z
    virtual long SetAsBaseFor(MD_INTERFACE *, int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetIID@Interceptor@@EEAAJAEBU_GUID@@@Z
    virtual long SetIID(_GUID const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetMetaData@Interceptor@@AEAAJPEAUTYPEINFOVTBL@@@Z
    long SetMetaData(TYPEINFOVTBL *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TryCreateFromTypeInfo@Interceptor@@CAJAEBU_GUID@@PEAUIUnknown@@PEAUITypeInfo@@0PEAPEAXPEAJ@Z
    static long TryCreateFromTypeInfo(_GUID const &, IUnknown *, ITypeInfo *, _GUID const &, void * *, long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TryInitUsingTypeInfo@Interceptor@@AEAAJAEBU_GUID@@PEAUITypeInfo@@PEA_NPEAJ@Z
    long TryInitUsingTypeInfo(_GUID const &, ITypeInfo *, bool *, long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unmarshal@Interceptor@@EEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z
    virtual long Unmarshal(unsigned long, void *, unsigned long, int, unsigned long, __MIDL_ICallFrame_0004*, unsigned long *, ICallFrame * *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1Interceptor@@EEAA@XZ
    virtual ~Interceptor();
};
