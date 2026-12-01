#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 10 member(s).
class CEnumFmt10 {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumFmt10@@QEAA@KK@Z
    CEnumFmt10(unsigned long, unsigned long);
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
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumFmt10@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumFmt10@@UEAAJK@Z
    virtual long Skip(unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CEnumFmt10@@UEAA@XZ
    virtual ~CEnumFmt10();
};
