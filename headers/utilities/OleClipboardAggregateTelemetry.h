#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 3 member(s).
class OleClipboardAggregateTelemetry {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleGetClipboardAggregate@OleClipboardAggregateTelemetry@@SAXJPEAPEAUIDataObject@@@Z
    static void OleGetClipboardAggregate(long, IDataObject * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleSetClipboardAggregate@OleClipboardAggregateTelemetry@@SAXJPEAUIDataObject@@@Z
    static void OleSetClipboardAggregate(long, IDataObject *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Get@OleClipboardAggregateTelemetry@@CAAEAPEBU_TlgProvider_t@@XZ
    static _TlgProvider_t const * & Get();
};
