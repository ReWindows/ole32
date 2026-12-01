#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class RegistryVerbIterator {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCount@RegistryVerbIterator@@UEAAJPEAK@Z
    virtual long GetCount(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@RegistryVerbIterator@@UEAAJPEAPEAUIOleVerb@@@Z
    virtual long Next(IOleVerb * *);
};
