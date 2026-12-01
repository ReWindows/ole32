#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class CProperty {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Get@CProperty@@QEAAPEAXPEAK@Z
    void * Get(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadFromStream@CProperty@@QEAAHPEAUIStream@@@Z
    int ReadFromStream(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Set@CProperty@@QEAAHQEAX@Z
    int Set(void * const);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WriteToStream@CProperty@@QEAAHPEAUIStream@@@Z
    int WriteToStream(IStream *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeValue@CProperty@@AEAAXXZ
    void FreeValue();
};
