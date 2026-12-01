#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 24 member(s).
class CDragOperation {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CDragOperation@@QEAA@XZ
    CDragOperation();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CancelDrag@CDragOperation@@UEAAJXZ
    virtual long CancelDrag();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CompleteDrop@CDragOperation@@QEAAJXZ
    long CompleteDrop();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DoDrop@CDragOperation@@UEAAJKU_POINTL@@PEAK@Z
    virtual long DoDrop(unsigned long, _POINTL, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DragOver@CDragOperation@@QEAAHXZ
    int DragOver();
    // Category: Method | Source: PDB Internal
    // Symbol: ?HandleFeedBack@CDragOperation@@QEAAHJ_N@Z
    int HandleFeedBack(long, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HandleMessages@CDragOperation@@QEAAHXZ
    int HandleMessages();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsDropAllowed@CDragOperation@@QEAA_NXZ
    bool IsDropAllowed();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PumpUIMessagesWhileWaitingForThread@CDragOperation@@QEAAXPEAX@Z
    void PumpUIMessagesWhileWaitingForThread(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseCapture@CDragOperation@@QEAAXXZ
    void ReleaseCapture();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@CDragOperation@@QEAAJPEAUIDataObject@@PEAUIDropSource@@KPEAKHPEAPEAXH@Z
    long RuntimeClassInitialize(IDataObject *, IDropSource *, unsigned long, unsigned long *, int, void * *, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetDataObject@CDragOperation@@UEAAJPEAUIDataObject@@@Z
    virtual long SetDataObject(IDataObject *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdatePosition@CDragOperation@@UEAAJKU_POINTL@@PEAK@Z
    virtual long UpdatePosition(unsigned long, _POINTL, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateTarget@CDragOperation@@QEAAHXZ
    int UpdateTarget();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CDragOperation@@UEAA@XZ
    virtual ~CDragOperation();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CancelHapticTimer@CDragOperation@@AEAAXXZ
    void CancelHapticTimer();
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnsureHapticsInitialized@CDragOperation@@AEAAXXZ
    void EnsureHapticsInitialized();
    // Category: Method | Source: PDB Internal
    // Symbol: ?FireHapticWaveform@CDragOperation@@AEAAXXZ
    void FireHapticWaveform();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataObjectEnterpriseId@CDragOperation@@AEAAJPEAPEBG@Z
    long GetDataObjectEnterpriseId(unsigned short const * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDropTarget@CDragOperation@@AEAAJPEAUHWND__@@0PEAUIDropTarget@@@Z
    long GetDropTarget(HWND__*, HWND__*, IDropTarget *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetEnterpriseIdForEdpPolicyEvaluation@CDragOperation@@AEAAJPEAPEBG@Z
    long GetEnterpriseIdForEdpPolicyEvaluation(unsigned short const * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetWinRtExtension@CDragOperation@@AEAAJPEAPEAUIDragDropExtensionForOLE@@@Z
    long GetWinRtExtension(IDragDropExtensionForOLE * *);
};
