#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 14 member(s).
class XSLOCK {
public:
    class OWNERENTRY;
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockExclusive@XSLOCK@@QEAAXXZ
    void LockExclusive();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockShared@XSLOCK@@QEAAHH@Z
    int LockShared(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseLock@XSLOCK@@QEAAXXZ
    void ReleaseLock();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0XSLOCK@@QEAA@XZ
    XSLOCK();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1XSLOCK@@QEAA@XZ
    ~XSLOCK();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindThread@XSLOCK@@AEAAPEAUOWNERENTRY@1@K@Z
    WindissectOpaque * FindThread(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindThreadOrFree@XSLOCK@@AEAAPEAUOWNERENTRY@1@V?$OPAQUE_HANDLE@$00@@@Z
    WindissectOpaque * FindThreadOrFree(WindissectOpaque);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindThreadOrFree@XSLOCK@@AEAAPEAUOWNERENTRY@1@K@Z
    WindissectOpaque * FindThreadOrFree(unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOwnerTableHint@XSLOCK@@AEAAKK@Z
    unsigned long GetOwnerTableHint(unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOwnerTableHint@XSLOCK@@AEAAKV?$OPAQUE_HANDLE@$00@@@Z
    unsigned long GetOwnerTableHint(WindissectOpaque);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LetExclusiveRun@XSLOCK@@AEAAXXZ
    void LetExclusiveRun();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LetSharedRun@XSLOCK@@AEAAXXZ
    void LetSharedRun();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetOwnerTableHint@XSLOCK@@AEAAXV?$OPAQUE_HANDLE@$00@@PEAUOWNERENTRY@1@@Z
    void SetOwnerTableHint(WindissectOpaque, WindissectOpaque *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetOwnerTableHint@XSLOCK@@AEAAXKPEAUOWNERENTRY@1@@Z
    void SetOwnerTableHint(unsigned long, WindissectOpaque *);
};
