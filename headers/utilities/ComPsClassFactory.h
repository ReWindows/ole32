#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 11 member(s).
class ComPsClassFactory {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@ComPsClassFactory@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0ComPsClassFactory@@QEAA@PEAUIUnknown@@PEAUtagCStdPSFactoryBuffer@@@Z
    ComPsClassFactory(IUnknown *, tagCStdPSFactoryBuffer *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateInstance@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
    virtual long CreateInstance(IUnknown *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateProxy@ComPsClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIRpcProxyBuffer@@PEAPEAX@Z
    virtual long CreateProxy(IUnknown *, _GUID const &, IRpcProxyBuffer * *, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateStub@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@PEAPEAUIRpcStubBuffer@@@Z
    virtual long CreateStub(_GUID const &, IUnknown *, IRpcStubBuffer * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockServer@ComPsClassFactory@@UEAAJH@Z
    virtual long LockServer(int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@ComPsClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@ComPsClassFactory@@UEAAKXZ
    virtual unsigned long Release();
};
