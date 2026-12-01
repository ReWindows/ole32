#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 3 member(s).
class CDelayUnlockContainer {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CDelayUnlockContainer@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CDelayUnlockContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CDelayUnlockContainer@@UEAAKXZ
    virtual unsigned long Release();
};
