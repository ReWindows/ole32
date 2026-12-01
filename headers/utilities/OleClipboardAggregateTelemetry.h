#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 2 member(s).
class OleClipboardAggregateTelemetry {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleGetClipboardAggregate@OleClipboardAggregateTelemetry@@SAXJPEAPEAUIDataObject@@@Z
    static void OleGetClipboardAggregate(long, IDataObject * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleSetClipboardAggregate@OleClipboardAggregateTelemetry@@SAXJPEAUIDataObject@@@Z
    static void OleSetClipboardAggregate(long, IDataObject *);
};
