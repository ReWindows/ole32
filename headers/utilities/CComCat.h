#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 28 member(s).
class CComCat {
public:
    class CInnerUnk;
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CComCat@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumCategories@CComCat@@UEAAJKPEAPEAUIEnumCATEGORYINFO@@@Z
    virtual long EnumCategories(unsigned long, IEnumCATEGORYINFO * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumClassesOfCategories@CComCat@@UEAAJKQEBU_GUID@@K0PEAPEAUIEnumGUID@@@Z
    virtual long EnumClassesOfCategories(unsigned long, _GUID const * const, unsigned long, _GUID const * const, IEnumGUID * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumImplCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z
    virtual long EnumImplCategoriesOfClass(_GUID const &, IEnumGUID * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumReqCategoriesOfClass@CComCat@@UEAAJAEBU_GUID@@PEAPEAUIEnumGUID@@@Z
    virtual long EnumReqCategoriesOfClass(_GUID const &, IEnumGUID * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCategoryDesc@CComCat@@SAJPEAUHKEY__@@KPEAPEAGPEAK@Z
    static long GetCategoryDesc(HKEY__*, unsigned long, unsigned short * *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCategoryDesc@CComCat@@UEAAJAEBU_GUID@@KPEAPEAG@Z
    virtual long GetCategoryDesc(_GUID const &, unsigned long, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsCatalogClassOfCategories@CComCat@@SAJPEAUIComClassCategoryInfo@@KQEBU_GUID@@K1@Z
    static long IsCatalogClassOfCategories(IComClassCategoryInfo *, unsigned long, _GUID const * const, unsigned long, _GUID const * const);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsClassOfCategories@CComCat@@UEAAJAEBU_GUID@@KQEBU2@K1@Z
    virtual long IsClassOfCategories(_GUID const &, unsigned long, _GUID const * const, unsigned long, _GUID const * const);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRegistryClassOfCategories@CComCat@@SAJAEBU_GUID@@KQEBU2@K1@Z
    static long IsRegistryClassOfCategories(_GUID const &, unsigned long, _GUID const * const, unsigned long, _GUID const * const);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CComCat@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterCategories@CComCat@@UEAAJKQEAUtagCATEGORYINFO@@@Z
    virtual long RegisterCategories(unsigned long, tagCATEGORYINFO * const);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z
    virtual long RegisterClassImplCategories(_GUID const &, unsigned long, _GUID * const);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z
    virtual long RegisterClassReqCategories(_GUID const &, unsigned long, _GUID * const);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CComCat@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnRegisterCategories@CComCat@@UEAAJKQEAU_GUID@@@Z
    virtual long UnRegisterCategories(unsigned long, _GUID * const);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnRegisterClassImplCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z
    virtual long UnRegisterClassImplCategories(_GUID const &, unsigned long, _GUID * const);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnRegisterClassReqCategories@CComCat@@UEAAJAEBU_GUID@@KQEAU2@@Z
    virtual long UnRegisterClassReqCategories(_GUID const &, unsigned long, _GUID * const);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumCategoriesOfClass@CComCat@@CAJAEBU_GUID@@PEBG_NPEAUIComCatalogSCM@@PEAPEAUIEnumGUID@@2@Z
    static long EnumCategoriesOfClass(_GUID const &, unsigned short const *, bool, IComCatalogSCM *, IEnumGUID * *, bool);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCsCatInfo@CComCat@@AEAAJXZ
    long GetCsCatInfo();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CComCat@@AEAAJPEAUIUnknown@@@Z
    long Initialize(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z
    long RegisterClassXXXCategories(_GUID const &, unsigned long, _GUID * const, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnRegisterClassXXXCategories@CComCat@@AEAAJAEBU_GUID@@KQEAU2@PEBG@Z
    long UnRegisterClassXXXCategories(_GUID const &, unsigned long, _GUID * const, unsigned short const *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CComCat@@AEAA@XZ
    ~CComCat();
};
