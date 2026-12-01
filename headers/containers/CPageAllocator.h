#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CPageAllocator {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocEntry@CPageAllocator@@QEAAPEAUtagPageEntry@@H@Z
    tagPageEntry * AllocEntry(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Cleanup@CPageAllocator@@QEAAXXZ
    void Cleanup();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseEntry@CPageAllocator@@QEAAXPEAUtagPageEntry@@@Z
    void ReleaseEntry(tagPageEntry *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitializeHeap@CPageAllocator@@AEAAHPEAVCOleStaticMutexSem@@@Z
    int InitializeHeap(COleStaticMutexSem *);
};
