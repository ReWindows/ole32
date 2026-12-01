#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 10 member(s).
class CEnumCategoriesOfCatalogClass {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumCategoriesOfCatalogClass@@QEAA@XZ
    CEnumCategoriesOfCatalogClass();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumCategoriesOfCatalogClass@@UEAAJPEAPEAUIEnumGUID@@@Z
    virtual long Clone(IEnumGUID * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumCategoriesOfCatalogClass@@UEAAJKPEAU_GUID@@PEAK@Z
    virtual long Next(unsigned long, _GUID *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumCategoriesOfCatalogClass@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@CEnumCategoriesOfCatalogClass@@QEAAJAEBV1@@Z
    long RuntimeClassInitialize(CEnumCategoriesOfCatalogClass const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@CEnumCategoriesOfCatalogClass@@QEAAJPEAUIComClassCategoryInfo@@_N@Z
    long RuntimeClassInitialize(IComClassCategoryInfo *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumCategoriesOfCatalogClass@@UEAAJK@Z
    virtual long Skip(unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CEnumCategoriesOfCatalogClass@@UEAA@XZ
    virtual ~CEnumCategoriesOfCatalogClass();
};
