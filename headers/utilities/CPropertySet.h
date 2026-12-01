#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 7 member(s).
class CPropertySet {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddSection@CPropertySet@@QEAAJPEAVCPropertySection@@@Z
    long AddSection(CPropertySection *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddSection@CPropertySet@@QEAAPEAVCPropertySection@@U_GUID@@@Z
    CPropertySection * AddSection(_GUID);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CPropertySet@@QEAA@U_GUID@@@Z
    CPropertySet(_GUID);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSection@CPropertySet@@QEAAPEAVCPropertySection@@U_GUID@@@Z
    CPropertySection * GetSection(_GUID);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadFromStream@CPropertySet@@QEAAHPEAUIStream@@@Z
    int ReadFromStream(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WriteToStream@CPropertySet@@QEAAHPEAUIStream@@@Z
    int WriteToStream(IStream *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CPropertySet@@QEAA@XZ
    ~CPropertySet();
};
