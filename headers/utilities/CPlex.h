#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 2 member(s).
class CPlex {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CPlex@@SAPEAU1@AEAPEAU1@II@Z
    static CPlex * Create(CPlex * &, unsigned int, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeDataChain@CPlex@@QEAAXXZ
    void FreeDataChain();
};
