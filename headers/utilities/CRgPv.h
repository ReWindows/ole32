#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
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
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CRgPv@@QEAA@XZ
    ~CRgPv();
};
