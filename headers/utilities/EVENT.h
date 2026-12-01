#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 3 member(s).
class EVENT {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@EVENT@@QEAAXHH@Z
    void Initialize(int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Wait@EVENT@@QEAAJK@Z
    long Wait(unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1EVENT@@QEAA@XZ
    ~EVENT();
};
