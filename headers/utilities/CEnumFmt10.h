#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class CEnumFmt10 {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumFmt10@@UEAAJPEAPEAUIEnumFORMATETC@@@Z
    virtual long Clone(IEnumFORMATETC * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitFromRegDb@CEnumFmt10@@UEAAJPEAUHKEY__@@@Z
    virtual long InitFromRegDb(HKEY__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitFromScratch@CEnumFmt10@@UEAAJXZ
    virtual long InitFromScratch();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumFmt10@@UEAAJKPEAUtagFORMATETC@@PEAK@Z
    virtual long Next(unsigned long, tagFORMATETC *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumFmt10@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumFmt10@@UEAAJK@Z
    virtual long Skip(unsigned long);
};
