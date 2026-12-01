#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 2 member(s).
class CPatternTbl {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEmpty@CPatternTbl@@QEAAHXZ
    int IsEmpty();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?SearchForPattern@CPatternTbl@@AEAAJPEAXPEAU_GUID@@@Z
    long SearchForPattern(void *, _GUID *);
};
