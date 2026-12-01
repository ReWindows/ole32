#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 2 member(s).
class RegistryKey {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetValue@RegistryKey@@QEBAJPEBG0KPEAKPEAX1@Z
    long GetValue(unsigned short const *, unsigned short const *, unsigned long, unsigned long *, void *, unsigned long *) const;
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?StaticOpen@RegistryKey@@CAJPEAUHKEY__@@PEBGKPEAPEAU2@@Z
    static long StaticOpen(HKEY__*, unsigned short const *, unsigned long, HKEY__* *);
};
