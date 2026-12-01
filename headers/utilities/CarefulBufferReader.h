#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CarefulBufferReader {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Align@CarefulBufferReader@@QEAAXH@Z
    void Align(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CheckSize@CarefulBufferReader@@QEAAX_K@Z
    void CheckSize(uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadHYPER@CarefulBufferReader@@QEAA_JXZ
    int64_t ReadHYPER();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadULONG@CarefulBufferReader@@QEAAKXZ
    unsigned long ReadULONG();
};
