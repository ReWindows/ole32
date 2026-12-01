#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class InterfaceWalkerFree {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@InterfaceWalkerFree@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0InterfaceWalkerFree@@QEAA@PEAUICallFrameWalker@@@Z
    InterfaceWalkerFree(ICallFrameWalker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnWalkInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAXHH@Z
    virtual long OnWalkInterface(_GUID const &, void * *, int, int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@InterfaceWalkerFree@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@InterfaceWalkerFree@@UEAAKXZ
    virtual unsigned long Release();
};
