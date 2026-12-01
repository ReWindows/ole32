#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 11 member(s).
class CEnumCategories {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEnumCategories@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumCategories@@QEAA@XZ
    CEnumCategories();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumCategories@@UEAAJPEAPEAUIEnumCATEGORYINFO@@@Z
    virtual long Clone(IEnumCATEGORYINFO * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CEnumCategories@@QEAAJKPEAUIEnumCATEGORYINFO@@@Z
    long Initialize(unsigned long, IEnumCATEGORYINFO *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumCategories@@UEAAJKPEAUtagCATEGORYINFO@@PEAK@Z
    virtual long Next(unsigned long, tagCATEGORYINFO *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEnumCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumCategories@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumCategories@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumCategories@@UEAAJK@Z
    virtual long Skip(unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CEnumCategories@@QEAA@XZ
    ~CEnumCategories();
};
