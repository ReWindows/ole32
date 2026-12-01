#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CReadInterfaceDataWithSourceAttributesMarshalingStream {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CReadInterfaceDataWithSourceAttributesMarshalingStream@@QEAA@PEAUtagInterfaceData@@_KPEBUMarshalingContextAttributeValue@@@Z
    CReadInterfaceDataWithSourceAttributesMarshalingStream(tagInterfaceData *, uint64_t, MarshalingContextAttributeValue const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMarshalingContextAttribute@CReadInterfaceDataWithSourceAttributesMarshalingStream@@UEAAJW4CO_MARSHALING_CONTEXT_ATTRIBUTES@@PEA_K@Z
    virtual long GetMarshalingContextAttribute(int, uint64_t *);
};
