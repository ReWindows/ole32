#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class OleClassInfoVerbIterator {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCount@OleClassInfoVerbIterator@@UEAAJPEAK@Z
    virtual long GetCount(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@OleClassInfoVerbIterator@@UEAAJPEAPEAUIOleVerb@@@Z
    virtual long Next(IOleVerb * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@OleClassInfoVerbIterator@@QEAAJPEAUIMrtResourceManager@@PEAUIResourceContext@@PEAUIOleClassInfo@@@Z
    long RuntimeClassInitialize(IMrtResourceManager *, IResourceContext *, IOleClassInfo *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1OleClassInfoVerbIterator@@UEAA@XZ
    virtual ~OleClassInfoVerbIterator();
};
