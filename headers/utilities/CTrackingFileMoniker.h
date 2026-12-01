#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CTrackingFileMoniker {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CTrackingFileMoniker@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnableTracking@CTrackingFileMoniker@@UEAAJPEAUIMoniker@@K@Z
    virtual long EnableTracking(IMoniker *, unsigned long);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CTrackingFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CTrackingFileMoniker@@UEAAKXZ
    virtual unsigned long Release();
};
