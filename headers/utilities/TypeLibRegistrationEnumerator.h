#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 13 member(s).
class TypeLibRegistrationEnumerator {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@TypeLibRegistrationEnumerator@@UEAAJPEAPEAUIEnumUnknown@@@Z
    virtual long Clone(IEnumUnknown * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@TypeLibRegistrationEnumerator@@UEAAJKPEAPEAUIUnknown@@PEAK@Z
    virtual long Next(unsigned long, IUnknown * *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@TypeLibRegistrationEnumerator@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@TypeLibRegistrationEnumerator@@QEAAJAEBV1@@Z
    long RuntimeClassInitialize(TypeLibRegistrationEnumerator const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@TypeLibRegistrationEnumerator@@QEAAJ_N@Z
    long RuntimeClassInitialize(bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@TypeLibRegistrationEnumerator@@UEAAJK@Z
    virtual long Skip(unsigned long);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0TypeLibRegistrationEnumerator@@QEAA@XZ
    TypeLibRegistrationEnumerator();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1TypeLibRegistrationEnumerator@@UEAA@XZ
    virtual ~TypeLibRegistrationEnumerator();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?NextTypeLibFromRegistry@TypeLibRegistrationEnumerator@@AEAAJPEAPEAUITypeLibRegistration@@@Z
    long NextTypeLibFromRegistry(ITypeLibRegistration * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?NextTypeLibKey@TypeLibRegistrationEnumerator@@AEAAJXZ
    long NextTypeLibKey();
    // Category: Method | Source: PDB Internal
    // Symbol: ?NextVersionKey@TypeLibRegistrationEnumerator@@AEAAJXZ
    long NextVersionKey();
};
