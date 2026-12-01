#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 2 member(s).
namespace Microsoft::WRL::Wrappers {
class SRWLock {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ
    WindissectOpaque LockExclusive();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z
    static WindissectOpaque LockExclusive(_RTL_SRWLOCK *);
};
} // namespace Microsoft::WRL::Wrappers
