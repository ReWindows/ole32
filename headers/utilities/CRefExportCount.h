#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class CRefExportCount {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DecrementExportCount@CRefExportCount@@QEAAKXZ
    unsigned long DecrementExportCount();
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeRelease@CRefExportCount@@QEAAKXZ
    unsigned long SafeRelease();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CleanupFn@CRefExportCount@@EEAAXXZ
    virtual void CleanupFn();
};
