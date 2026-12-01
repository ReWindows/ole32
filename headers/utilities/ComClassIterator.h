#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 9 member(s).
class ComClassIterator {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@ComClassIterator@@UEAAJPEAPEAUIComClassIterator@@@Z
    virtual long Clone(IComClassIterator * *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0ComClassIterator@@QEAA@XZ
    ComClassIterator();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@ComClassIterator@@UEAAJPEAU_GUID@@PEAPEAUIComClassInfo@@@Z
    virtual long Next(_GUID *, IComClassInfo * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@ComClassIterator@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@ComClassIterator@@QEAAJ_N@Z
    long RuntimeClassInitialize(bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@ComClassIterator@@QEAAJAEBV1@@Z
    long RuntimeClassInitialize(ComClassIterator const &);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1ComClassIterator@@UEAA@XZ
    virtual ~ComClassIterator();
};
