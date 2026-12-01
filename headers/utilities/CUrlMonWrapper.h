#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class CUrlMonWrapper {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CUrlMonWrapper@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?AsyncGetClassBits@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEBG1KK1PEAUIBindCtx@@K0K@Z
    virtual long AsyncGetClassBits(_GUID const &, unsigned short const *, unsigned short const *, unsigned long, unsigned long, unsigned short const *, IBindCtx *, unsigned long, _GUID const &, unsigned long);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CUrlMonWrapper@@QEAA@XZ
    CUrlMonWrapper();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CUrlMonWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CUrlMonWrapper@@UEAAKXZ
    virtual unsigned long Release();
};
