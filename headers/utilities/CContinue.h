#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CContinue {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CContinue@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?FContinue@CContinue@@UEAAJXZ
    virtual long FContinue();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CContinue@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CContinue@@UEAAKXZ
    virtual unsigned long Release();
};
