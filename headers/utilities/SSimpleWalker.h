#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class SSimpleWalker {
public:
    // Category: Refcount | Source: PE Export
    // Symbol: ?AddRef@SSimpleWalker@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnWalkInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAXHH@Z
    virtual long OnWalkInterface(_GUID const &, void * *, int, int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@SSimpleWalker@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PE Export
    // Symbol: ?Release@SSimpleWalker@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseInterfaces@SSimpleWalker@@QEAAXXZ
    void ReleaseInterfaces();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0SSimpleWalker@@QEAA@XZ
    SSimpleWalker();
};
