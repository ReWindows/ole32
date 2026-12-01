#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class COleStaticMutexSem {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0COleStaticMutexSem@@QEAA@W4ComLockOrder@@E@Z
    COleStaticMutexSem(int, unsigned char);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Init@COleStaticMutexSem@@QEAAJXZ
    long Init();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@COleStaticMutexSem@@QEAAXXZ
    void Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Request@COleStaticMutexSem@@QEAAXPEBDK0@Z
    void Request(char const *, unsigned long, char const *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1COleStaticMutexSem@@QEAA@XZ
    ~COleStaticMutexSem();
};
