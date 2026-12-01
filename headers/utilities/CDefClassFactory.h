#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class CDefClassFactory {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CDefClassFactory@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateInstance@CDefClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
    virtual long CreateInstance(IUnknown *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockServer@CDefClassFactory@@UEAAJH@Z
    virtual long LockServer(int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CDefClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CDefClassFactory@@UEAAKXZ
    virtual unsigned long Release();
};
