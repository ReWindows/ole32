#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 7 member(s).
class MD_INTERFACE {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddToCache@MD_INTERFACE@@QEAAJPEAUMD_INTERFACE_CACHE@@@Z
    long AddToCache(MD_INTERFACE_CACHE *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0MD_INTERFACE@@QEAA@XZ
    MD_INTERFACE();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@MD_INTERFACE@@QEAAKXZ
    unsigned long Release();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetDerivesFromIDispatch@MD_INTERFACE@@QEAAJH@Z
    long SetDerivesFromIDispatch(int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetMetaData@MD_INTERFACE@@QEAAJPEAUNdrTypeInfo@@PEBUtagCInterfaceStubHeader@@PEBD@Z
    long SetMetaData(NdrTypeInfo *, tagCInterfaceStubHeader const *, char const *);
private:
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1MD_INTERFACE@@AEAA@XZ
    ~MD_INTERFACE();
};
