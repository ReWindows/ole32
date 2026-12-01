#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 12 member(s).
class CPropertySection {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddProperty@CPropertySection@@QEAAXPEAVCProperty@@@Z
    void AddProperty(CProperty *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetID@CPropertySection@@QEAAHPEBGPEAK@Z
    int GetID(unsigned short const *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetProperty@CPropertySection@@QEAAPEAVCProperty@@K@Z
    CProperty * GetProperty(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadFromStream@CPropertySection@@QEAAHPEAUIStream@@T_LARGE_INTEGER@@@Z
    int ReadFromStream(IStream *, _LARGE_INTEGER);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadNameDictFromStream@CPropertySection@@QEAAHPEAUIStream@@@Z
    int ReadNameDictFromStream(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RemoveAll@CPropertySection@@QEAAXXZ
    void RemoveAll();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Set@CPropertySection@@QEAAHKPEAXK@Z
    int Set(unsigned long, void *, unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetName@CPropertySection@@QEAAHKPEBG@Z
    int SetName(unsigned long, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WriteNameDictToStream@CPropertySection@@QEAAHPEAUIStream@@@Z
    int WriteNameDictToStream(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WriteToStream@CPropertySection@@QEAAHPEAUIStream@@@Z
    int WriteToStream(IStream *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CPropertySection@@QEAA@XZ
    ~CPropertySection();
};
