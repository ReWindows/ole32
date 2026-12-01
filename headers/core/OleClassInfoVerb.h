#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 8 member(s).
class OleClassInfoVerb {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAttributes@OleClassInfoVerb@@UEAAJPEAK@Z
    virtual long GetAttributes(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@OleClassInfoVerb@@UEAAJKPEAG@Z
    virtual long GetDisplayName(unsigned long, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetFlags@OleClassInfoVerb@@UEAAJPEAK@Z
    virtual long GetFlags(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetId@OleClassInfoVerb@@UEAAJPEAJ@Z
    virtual long GetId(long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@OleClassInfoVerb@@QEAAJPEAUIMrtResourceManager@@PEAUIResourceContext@@PEAUHSTRING__@@2@Z
    long RuntimeClassInitialize(IMrtResourceManager *, IResourceContext *, HSTRING__*, HSTRING__*);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1OleClassInfoVerb@@UEAA@XZ
    virtual ~OleClassInfoVerb();
};
