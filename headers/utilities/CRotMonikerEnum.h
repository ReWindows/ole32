#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 9 member(s).
class CRotMonikerEnum {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CRotMonikerEnum@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CRotMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z
    virtual long Clone(IEnumMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadResultFromScm@CRotMonikerEnum@@QEAAJPEAU_MkInterfaceList@@@Z
    long LoadResultFromScm(_MkInterfaceList *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CRotMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z
    virtual long Next(unsigned long, IMoniker * *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CRotMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CRotMonikerEnum@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CRotMonikerEnum@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CRotMonikerEnum@@UEAAJK@Z
    virtual long Skip(unsigned long);
};
