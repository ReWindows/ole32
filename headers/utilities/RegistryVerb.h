#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 8 member(s).
class RegistryVerb {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAttributes@RegistryVerb@@UEAAJPEAK@Z
    virtual long GetAttributes(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@RegistryVerb@@UEAAJKPEAG@Z
    virtual long GetDisplayName(unsigned long, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetFlags@RegistryVerb@@UEAAJPEAK@Z
    virtual long GetFlags(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetId@RegistryVerb@@UEAAJPEAJ@Z
    virtual long GetId(long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@RegistryVerb@@QEAAJPEBGPEAUHKEY__@@@Z
    long RuntimeClassInitialize(unsigned short const *, HKEY__*);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1RegistryVerb@@UEAA@XZ
    virtual ~RegistryVerb();
};
