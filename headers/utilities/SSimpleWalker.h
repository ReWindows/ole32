#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class SSimpleWalker {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@SSimpleWalker@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnWalkInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAXHH@Z
    virtual long OnWalkInterface(_GUID const &, void * *, int, int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@SSimpleWalker@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseInterfaces@SSimpleWalker@@QEAAXXZ
    void ReleaseInterfaces();
};
