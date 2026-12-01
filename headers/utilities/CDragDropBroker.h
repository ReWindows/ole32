#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class CDragDropBroker {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CDragDropBroker@@QEAA@XZ
    CDragDropBroker();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@PEAUIDropTarget@@H@Z
    virtual long RegisterDropTarget(HWND__*, IDropTarget *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnregisterDropTarget@CDragDropBroker@@UEAAJPEAUHWND__@@@Z
    virtual long UnregisterDropTarget(HWND__*);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnsureCallerIsWindowOwner@CDragDropBroker@@AEAAJPEAUHWND__@@@Z
    long EnsureCallerIsWindowOwner(HWND__*);
};
