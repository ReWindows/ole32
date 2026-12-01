#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CClass {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CClass@@QEAAJAEBU_GUID@@@Z
    long Reset(_GUID const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Set@CClass@@QEAAJAEBU_GUID@@PEAUIStorage@@@Z
    long Set(_GUID const &, IStorage *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetSz@CClass@@QEAAJPEAG@Z
    long SetSz(unsigned short *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CClass@@QEAA@XZ
    ~CClass();
};
