#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 2 member(s).
class CFileMonikerFactory {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateInstance@CFileMonikerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
    virtual long CreateInstance(IUnknown *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ParseDisplayName@CFileMonikerFactory@@UEAAJPEAUIBindCtx@@PEAGPEAKPEAPEAUIMoniker@@@Z
    virtual long ParseDisplayName(IBindCtx *, unsigned short *, unsigned long *, IMoniker * *);
};
