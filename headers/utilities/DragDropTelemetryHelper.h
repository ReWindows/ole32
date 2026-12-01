#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 2 member(s).
class DragDropTelemetryHelper {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetProcessNameFromId@DragDropTelemetryHelper@@SA_NKPEAGK@Z
    static bool GetProcessNameFromId(unsigned long, unsigned short *, unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStringFromUIContext@DragDropTelemetryHelper@@SAPEBGW4PROCESS_UICONTEXT@@@Z
    static unsigned short const * GetStringFromUIContext(int);
};
