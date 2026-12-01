#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CStmBufRead {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Init@CStmBufRead@@QEAAXPEAUIStream@@@Z
    void Init(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenStream@CStmBufRead@@QEAAJPEAUIStorage@@PEBG@Z
    long OpenStream(IStorage *, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Read@CStmBufRead@@QEAAJPEAXK@Z
    long Read(void *, unsigned long);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CStmBufRead@@QEAAXXZ
    void Release();
};
