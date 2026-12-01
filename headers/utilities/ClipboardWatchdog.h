#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class ClipboardWatchdog {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@ClipboardWatchdog@@QEAAJXZ
    long Initialize();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ResetTimer@ClipboardWatchdog@@QEAAXXZ
    void ResetTimer();
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsAnyProcessUnderDebugger@ClipboardWatchdog@@CA_NXZ
    static bool IsAnyProcessUnderDebugger();
    // Category: Method | Source: PDB Internal
    // Symbol: ?NextSPI@ClipboardWatchdog@@CAPEAU_SYSTEM_BASICPROCESS_INFORMATION@@PEAU2@@Z
    static _SYSTEM_BASICPROCESS_INFORMATION * NextSPI(_SYSTEM_BASICPROCESS_INFORMATION *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TimerCallback@ClipboardWatchdog@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
    static void TimerCallback(_TP_CALLBACK_INSTANCE *, void *, _TP_TIMER *);
};
