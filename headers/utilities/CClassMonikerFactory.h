#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 2 member(s).
class CClassMonikerFactory {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateInstance@CClassMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
    virtual long CreateInstance(IUnknown *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ParseDisplayName@CClassMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z
    virtual long ParseDisplayName(IBindCtx *, unsigned short *, unsigned long *, IMoniker * *);
};
