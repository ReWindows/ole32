#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class CDragDropBroker {
public:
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
