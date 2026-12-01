#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 3 member(s).
class CUserMarshalInfo {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CUserMarshalInfo@@QEAA@PEAKPEAEK@Z
    CUserMarshalInfo(unsigned long *, unsigned char *, unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBufferSize@CUserMarshalInfo@@QEAA_KXZ
    uint64_t GetBufferSize();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateGetBufferSize@CUserMarshalInfo@@QEAA_KXZ
    uint64_t ValidateGetBufferSize();
};
