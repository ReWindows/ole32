#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 2 member(s).
class RegistryKey {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumSubKey@RegistryKey@@QEBAJKPEAGPEAKPEAU_FILETIME@@@Z
    long EnumSubKey(unsigned long, unsigned short *, unsigned long *, _FILETIME *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadDWORDValue@RegistryKey@@QEBAJPEBGPEAK@Z
    long ReadDWORDValue(unsigned short const *, unsigned long *) const;
};
