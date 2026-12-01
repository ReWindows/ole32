#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class CRefExportCount {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DecrementExportCount@CRefExportCount@@QEAAKXZ
    unsigned long DecrementExportCount();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DecrementNestCount@CRefExportCount@@QEAAXXZ
    void DecrementNestCount();
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeRelease@CRefExportCount@@QEAAKXZ
    unsigned long SafeRelease();
private:
    // Category: Method | Source: PE Export
    // Symbol: ?CleanupFn@CRefExportCount@@EEAAXXZ
    virtual void CleanupFn();
};
