#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CDdeConnectionTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Add@CDdeConnectionTable@@QEAAJKGK@Z
    long Add(unsigned long, unsigned short, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Erase@CDdeConnectionTable@@QEAAJXZ
    long Erase();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lookup@CDdeConnectionTable@@QEAAJGPEAK@Z
    long Lookup(unsigned short, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Subtract@CDdeConnectionTable@@QEAAJKPEAGPEAK@Z
    long Subtract(unsigned long, unsigned short *, unsigned long *);
};
