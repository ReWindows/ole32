#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 3 member(s).
class CarefulBufferReader {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Align@CarefulBufferReader@@QEAAXH@Z
    void Align(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadHYPER@CarefulBufferReader@@QEAA_JXZ
    int64_t ReadHYPER();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadULONG@CarefulBufferReader@@QEAAKXZ
    unsigned long ReadULONG();
};
