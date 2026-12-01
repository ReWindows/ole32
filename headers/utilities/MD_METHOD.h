#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class MD_METHOD {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0MD_METHOD@@QEAA@XZ
    MD_METHOD();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetMetaData@MD_METHOD@@QEAAXPEBUtagCInterfaceStubHeader@@KPEAUMD_INTERFACE@@PEAUTYPEINFOVTBL@@@Z
    void SetMetaData(tagCInterfaceStubHeader const *, unsigned long, MD_INTERFACE *, TYPEINFOVTBL *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetParamMetaData@MD_METHOD@@QEAAXPEAUMD_PARAM@@@Z
    void SetParamMetaData(MD_PARAM *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1MD_METHOD@@QEAA@XZ
    ~MD_METHOD();
};
