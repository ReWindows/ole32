#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CMutexSem2 {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FInit@CMutexSem2@@QEAAHXZ
    int FInit();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CMutexSem2@@QEAAXXZ
    void Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Request@CMutexSem2@@QEAAXXZ
    void Request();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CMutexSem2@@QEAA@XZ
    ~CMutexSem2();
};
