#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CUnkownOnlyWrapper {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CUnkownOnlyWrapper@@QEAA@PEAUIUnknown@@PEAVClipboardDataObjectTask@@@Z
    CUnkownOnlyWrapper(IUnknown *, ClipboardDataObjectTask *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CUnkownOnlyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
};
