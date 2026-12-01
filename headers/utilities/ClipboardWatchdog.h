#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class ClipboardWatchdog {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ResetTimer@ClipboardWatchdog@@QEAAXXZ
    void ResetTimer();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ClipboardWatchdog@@QEAA@XZ
    ~ClipboardWatchdog();
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsAnyProcessUnderDebugger@ClipboardWatchdog@@CA_NXZ
    static bool IsAnyProcessUnderDebugger();
    // Category: Method | Source: PDB Internal
    // Symbol: ?TimerCallback@ClipboardWatchdog@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
    static void TimerCallback(_TP_CALLBACK_INSTANCE *, void *, _TP_TIMER *);
};
