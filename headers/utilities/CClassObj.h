#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class CClassObj {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CClassObj@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CClassObj@@QEAA@XZ
    CClassObj();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateInstance@CClassObj@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
    virtual long CreateInstance(IUnknown *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockServer@CClassObj@@UEAAJH@Z
    virtual long LockServer(int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CClassObj@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CClassObj@@UEAAKXZ
    virtual unsigned long Release();
};
