#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 11 member(s).
class CsCatInfo {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CsCatInfo@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CsCatInfo@@QEAA@XZ
    CsCatInfo();
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumCategories@CsCatInfo@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z
    virtual long EnumCategories(unsigned long, IEnumCATEGORYINFO * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumClassesOfCategories@CsCatInfo@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z
    virtual long EnumClassesOfCategories(unsigned long, _GUID const * const, unsigned long, _GUID const * const, IEnumGUID * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumImplCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z
    virtual long EnumImplCategoriesOfClass(_GUID const &, IEnumGUID * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumReqCategoriesOfClass@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z
    virtual long EnumReqCategoriesOfClass(_GUID const &, IEnumGUID * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCategoryDesc@CsCatInfo@@UEAAJAEBU_GUID@@KPEAPEAG@Z
    virtual long GetCategoryDesc(_GUID const &, unsigned long, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsClassOfCategories@CsCatInfo@@UEAAJAEBU_GUID@@KQEBU2@K1@Z
    virtual long IsClassOfCategories(_GUID const &, unsigned long, _GUID const * const, unsigned long, _GUID const * const);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CsCatInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CsCatInfo@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CsCatInfo@@QEAA@XZ
    ~CsCatInfo();
};
