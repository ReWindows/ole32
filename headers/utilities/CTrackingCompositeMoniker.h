#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CTrackingCompositeMoniker {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CTrackingCompositeMoniker@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnableTracking@CTrackingCompositeMoniker@@UEAAJPEAUIMoniker@@K@Z
    virtual long EnableTracking(IMoniker *, unsigned long);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CTrackingCompositeMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CTrackingCompositeMoniker@@UEAAKXZ
    virtual unsigned long Release();
};
