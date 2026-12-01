#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class CInternalPageAllocator {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocEntry@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@H@Z
    tagPageEntry * AllocEntry(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Cleanup@CInternalPageAllocator@@QEAAXXZ
    void Cleanup();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetEntryIndex@CInternalPageAllocator@@QEAAKPEBUtagPageEntry@@@Z
    unsigned long GetEntryIndex(tagPageEntry const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetEntryPtr@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@K@Z
    tagPageEntry * GetEntryPtr(unsigned long);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Grow@CInternalPageAllocator@@AEAAPEAUtagPageEntry@@XZ
    tagPageEntry * Grow();
};
