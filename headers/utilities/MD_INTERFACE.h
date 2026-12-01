#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class MD_INTERFACE {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@MD_INTERFACE@@QEAAKXZ
    unsigned long Release();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetDerivesFromIDispatch@MD_INTERFACE@@QEAAJH@Z
    long SetDerivesFromIDispatch(int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetMetaData@MD_INTERFACE@@QEAAJPEAUTYPEINFOVTBL@@PEBUtagCInterfaceStubHeader@@PEBD@Z
    long SetMetaData(TYPEINFOVTBL *, tagCInterfaceStubHeader const *, char const *);
private:
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1MD_INTERFACE@@AEAA@XZ
    ~MD_INTERFACE();
};
