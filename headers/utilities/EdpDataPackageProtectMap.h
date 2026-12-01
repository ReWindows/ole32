#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class EdpDataPackageProtectMap {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0EdpDataPackageProtectMap@@QEAA@XZ
    EdpDataPackageProtectMap();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsPackageLockedForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@PEAH@Z
    long IsPackageLockedForProcess(unsigned long, _GUID const &, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockPackageForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@@Z
    long LockPackageForProcess(unsigned long, _GUID const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnlockPackageForProcess@EdpDataPackageProtectMap@@QEAAJKAEBU_GUID@@@Z
    long UnlockPackageForProcess(unsigned long, _GUID const &);
};
