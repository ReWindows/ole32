#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 3 member(s).
class OleClipboardLock {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lock@OleClipboardLock@@QEAAJPEAUHWND__@@PEAPEAU2@@Z
    long Lock(HWND__*, HWND__* *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@OleClipboardLock@@QEAAJXZ
    long Release();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1OleClipboardLock@@QEAA@XZ
    ~OleClipboardLock();
};
