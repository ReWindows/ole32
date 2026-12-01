#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 7 member(s).
class CEnumFmt {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumFmt@@QEAA@PEAUIOleDataFormatIterator@@K@Z
    CEnumFmt(IOleDataFormatIterator *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumFmt@@UEAAJPEAPEAUIEnumFORMATETC@@@Z
    virtual long Clone(IEnumFORMATETC * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumFmt@@UEAAJKPEAUtagFORMATETC@@PEAK@Z
    virtual long Next(unsigned long, tagFORMATETC *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumFmt@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumFmt@@UEAAJK@Z
    virtual long Skip(unsigned long);
};
