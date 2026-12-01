#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class OleClassInfoVerb {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@OleClassInfoVerb@@UEAAJKPEAG@Z
    virtual long GetDisplayName(unsigned long, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetId@OleClassInfoVerb@@UEAAJKPEAG@Z
    virtual long GetId(unsigned long, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetValue@OleClassInfoVerb@@UEAAJKPEAG@Z
    virtual long GetValue(unsigned long, unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@OleClassInfoVerb@@QEAAJPEAUHSTRING__@@0@Z
    long RuntimeClassInitialize(HSTRING__*, HSTRING__*);
};
