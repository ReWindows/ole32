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
    // Symbol: ?GetEntryIndex@CInternalPageAllocator@@QEAAJPEAUtagPageEntry@@@Z
    long GetEntryIndex(tagPageEntry *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetEntryPtr@CInternalPageAllocator@@QEAAPEAUtagPageEntry@@J@Z
    tagPageEntry * GetEntryPtr(long);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Grow@CInternalPageAllocator@@AEAAPEAUtagPageEntry@@XZ
    tagPageEntry * Grow();
};
