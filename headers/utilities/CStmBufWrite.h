#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class CStmBufWrite {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z
    long CreateStream(IStorage *, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Flush@CStmBufWrite@@QEAAJXZ
    long Flush();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Init@CStmBufWrite@@QEAAXPEAUIStream@@@Z
    void Init(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenOrCreateStream@CStmBufWrite@@QEAAJPEAUIStorage@@PEBG@Z
    long OpenOrCreateStream(IStorage *, unsigned short const *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CStmBufWrite@@QEAAXXZ
    void Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Write@CStmBufWrite@@QEAAJPEBXK@Z
    long Write(void const *, unsigned long);
};
