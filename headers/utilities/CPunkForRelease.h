#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CPunkForRelease {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CPunkForRelease@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CPunkForRelease@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CPunkForRelease@@UEAAKXZ
    virtual unsigned long Release();
};
