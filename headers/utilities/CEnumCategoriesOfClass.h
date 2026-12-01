#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 10 member(s).
class CEnumCategoriesOfClass {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEnumCategoriesOfClass@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumCategoriesOfClass@@QEAA@XZ
    CEnumCategoriesOfClass();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumCategoriesOfClass@@UEAAJPEAPEAUIEnumGUID@@@Z
    virtual long Clone(IEnumGUID * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumCategoriesOfClass@@UEAAJKPEAU_GUID@@PEAK@Z
    virtual long Next(unsigned long, _GUID *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEnumCategoriesOfClass@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumCategoriesOfClass@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumCategoriesOfClass@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumCategoriesOfClass@@UEAAJK@Z
    virtual long Skip(unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CEnumCategoriesOfClass@@QEAA@XZ
    ~CEnumCategoriesOfClass();
};
