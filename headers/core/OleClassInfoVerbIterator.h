#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class OleClassInfoVerbIterator {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCount@OleClassInfoVerbIterator@@UEAAJPEAK@Z
    virtual long GetCount(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@OleClassInfoVerbIterator@@UEAAJPEAPEAUIOleVerb@@@Z
    virtual long Next(IOleVerb * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@OleClassInfoVerbIterator@@QEAAJPEAUIOleClassInfo@@@Z
    long RuntimeClassInitialize(IOleClassInfo *);
};
