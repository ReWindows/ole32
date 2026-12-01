#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 3 member(s).
class DragDropTelemetry {
public:
    class DragDropSession;
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEnabled@DragDropTelemetry@@SA_NE_K@Z
    static bool IsEnabled(unsigned char, uint64_t);
};
