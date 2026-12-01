#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 1 member(s).
namespace Microsoft::WRL::Wrappers {
class CriticalSection {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ
    ::Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection Lock();
};
} // namespace Microsoft::WRL::Wrappers
