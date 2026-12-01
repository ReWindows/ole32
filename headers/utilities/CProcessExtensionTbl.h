#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 7 member(s).
class CProcessExtensionTbl {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CProcessExtensionTbl@@QEAA@XZ
    CProcessExtensionTbl();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClsid@CProcessExtensionTbl@@QEAAJPEBGPEAU_GUID@@@Z
    long GetClsid(unsigned short const *, _GUID *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CProcessExtensionTbl@@UEAA@XZ
    virtual ~CProcessExtensionTbl();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddEntry@CProcessExtensionTbl@@AEAAJAEBU_GUID@@PEBGK@Z
    long AddEntry(_GUID const &, unsigned short const *, unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClsidFromFileTypeAssocation@CProcessExtensionTbl@@AEAAJPEBGPEAU_GUID@@@Z
    long GetClsidFromFileTypeAssocation(unsigned short const *, _GUID *);
};
