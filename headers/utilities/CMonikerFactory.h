#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 7 member(s).
class CMonikerFactory {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CMonikerFactory@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockServer@CMonikerFactory@@UEAAJH@Z
    virtual long LockServer(int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CMonikerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CMonikerFactory@@UEAAKXZ
    virtual unsigned long Release();
};
