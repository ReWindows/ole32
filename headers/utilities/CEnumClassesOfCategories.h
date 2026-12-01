#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 13 member(s).
class CEnumClassesOfCategories {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEnumClassesOfCategories@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumClassesOfCategories@@UEAAJPEAPEAUIEnumGUID@@@Z
    virtual long Clone(IEnumGUID * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CEnumClassesOfCategories@@QEAAJKQEBU_GUID@@K0PEAUIEnumGUID@@@Z
    long Initialize(unsigned long, _GUID const * const, unsigned long, _GUID const * const, IEnumGUID *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z
    virtual long Next(unsigned long, _GUID *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEnumClassesOfCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumClassesOfCategories@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumClassesOfCategories@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumClassesOfCategories@@UEAAJK@Z
    virtual long Skip(unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CEnumClassesOfCategories@@QEAA@XZ
    ~CEnumClassesOfCategories();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DecideToUseMergedHive@CEnumClassesOfCategories@@AEAAJPEAUHKEY__@@KPEAH@Z
    long DecideToUseMergedHive(HKEY__*, unsigned long, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenClassesRootSpecial@CEnumClassesOfCategories@@AEAAJKPEAPEAUHKEY__@@@Z
    long OpenClassesRootSpecial(unsigned long, HKEY__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenKeyFromUserHive@CEnumClassesOfCategories@@AEAAJPEAXPEBGKPEAPEAUHKEY__@@@Z
    long OpenKeyFromUserHive(void *, unsigned short const *, unsigned long, HKEY__* *);
};
