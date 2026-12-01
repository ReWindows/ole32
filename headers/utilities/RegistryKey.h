#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class RegistryKey {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumSubKey@RegistryKey@@QEBAJKPEAGPEAKPEAU_FILETIME@@@Z
    long EnumSubKey(unsigned long, unsigned short *, unsigned long *, _FILETIME *) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetValue@RegistryKey@@QEBAJPEBG0KPEAKPEAX1@Z
    long GetValue(unsigned short const *, unsigned short const *, unsigned long, unsigned long *, void *, unsigned long *) const;
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1RegistryKey@@QEAA@XZ
    ~RegistryKey();
};
