#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class RegistryVerb {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@RegistryVerb@@UEAAJKPEAG@Z
    virtual long GetDisplayName(unsigned long, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetId@RegistryVerb@@UEAAJKPEAG@Z
    virtual long GetId(unsigned long, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetValue@RegistryVerb@@UEAAJKPEAG@Z
    virtual long GetValue(unsigned long, unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@RegistryVerb@@QEAAJPEBGPEAUHKEY__@@PEAVRegistryVerbIterator@@@Z
    long RuntimeClassInitialize(unsigned short const *, HKEY__*, RegistryVerbIterator *);
};
