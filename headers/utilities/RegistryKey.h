#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class RegistryKey {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumSubKey@RegistryKey@@QEBAJKPEAGPEAKPEAU_FILETIME@@@Z
    long EnumSubKey(unsigned long, unsigned short *, unsigned long *, _FILETIME *) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetValue@RegistryKey@@QEBAJPEBG0KPEAKPEAX1@Z
    long GetValue(unsigned short const *, unsigned short const *, unsigned long, unsigned long *, void *, unsigned long *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryInfo@RegistryKey@@QEBAJPEAK00000PEAU_FILETIME@@@Z
    long QueryInfo(unsigned long *, unsigned long *, unsigned long *, unsigned long *, unsigned long *, unsigned long *, _FILETIME *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReadDWORDValue@RegistryKey@@QEBAJPEBGPEAK@Z
    long ReadDWORDValue(unsigned short const *, unsigned long *) const;
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?StaticOpen@RegistryKey@@CAJPEAUHKEY__@@PEBGKPEAPEAU2@@Z
    static long StaticOpen(HKEY__*, unsigned short const *, unsigned long, HKEY__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StaticOpenFromClassesRoot@RegistryKey@@CAJPEBGKPEAPEAUHKEY__@@@Z
    static long StaticOpenFromClassesRoot(unsigned short const *, unsigned long, HKEY__* *);
};
