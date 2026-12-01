#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 3 member(s).
class CRgPv {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnsureSize@CRgPv@@QEAAJI@Z
    long EnsureSize(unsigned int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPv@CRgPv@@QEAAPEAXI@Z
    void * GetPv(unsigned int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetPv@CRgPv@@QEAAXIPEAX@Z
    void SetPv(unsigned int, void *);
};
