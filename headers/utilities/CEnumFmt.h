#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 8 member(s).
class CEnumFmt {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEnumFmt@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumFmt@@UEAAJPEAPEAUIEnumFORMATETC@@@Z
    virtual long Clone(IEnumFORMATETC * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumFmt@@UEAAJKPEAUtagFORMATETC@@PEAK@Z
    virtual long Next(unsigned long, tagFORMATETC *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenHKey@CEnumFmt@@UEAAJPEAPEAUHKEY__@@@Z
    virtual long OpenHKey(HKEY__* *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEnumFmt@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumFmt@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumFmt@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumFmt@@UEAAJK@Z
    virtual long Skip(unsigned long);
};
