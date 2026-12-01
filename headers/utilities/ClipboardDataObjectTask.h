#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 14 member(s).
class ClipboardDataObjectTask {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0ClipboardDataObjectTask@@QEAA@XZ
    ClipboardDataObjectTask();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RunToTimeLimit@ClipboardDataObjectTask@@UEAAJXZ
    virtual long RunToTimeLimit();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@ClipboardDataObjectTask@@QEAAJK@Z
    long RuntimeClassInitialize(unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ClipboardDataObjectTask@@UEAA@XZ
    virtual ~ClipboardDataObjectTask();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?LinkCall@ClipboardDataObjectTask@@AEAA_NPEAVCancellableCall@@@Z
    bool LinkCall(CancellableCall *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MTACallCancellationWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
    static void MTACallCancellationWorker(_TP_CALLBACK_INSTANCE *, void *, _TP_TIMER *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MTATaskCleanupWorker@ClipboardDataObjectTask@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
    static void MTATaskCleanupWorker(_TP_CALLBACK_INSTANCE *, void *, _TP_TIMER *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnlinkCall@ClipboardDataObjectTask@@AEAAXPEAVCancellableCall@@@Z
    void UnlinkCall(CancellableCall *);
};
