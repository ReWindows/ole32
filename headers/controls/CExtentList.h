#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class CExtentList {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddExtent@CExtentList@@QEAAJPEBU_MONIKEREXTENT@@@Z
    long AddExtent(_MONIKEREXTENT const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteExtent@CExtentList@@QEAAJG@Z
    long DeleteExtent(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindExtent@CExtentList@@QEAAJGAEAPEFAU_MONIKEREXTENT@@@Z
    long FindExtent(unsigned short, _MONIKEREXTENT & const * &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CExtentList@@QEAAJPEAUIStream@@K@Z
    long Load(IStream *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CExtentList@@QEAAJPEAUIStream@@@Z
    long Save(IStream *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CExtentList@@QEAA@XZ
    ~CExtentList();
};
