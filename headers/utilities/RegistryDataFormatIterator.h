#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 8 member(s).
class RegistryDataFormatIterator {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@RegistryDataFormatIterator@@UEAAJPEAPEAUIOleDataFormatIterator@@@Z
    virtual long Clone(IOleDataFormatIterator * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@RegistryDataFormatIterator@@UEAAJKPEAG@Z
    virtual long Next(unsigned long, unsigned short *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0RegistryDataFormatIterator@@QEAA@XZ
    RegistryDataFormatIterator();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@RegistryDataFormatIterator@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@RegistryDataFormatIterator@@QEAAJAEBU_GUID@@@Z
    long RuntimeClassInitialize(_GUID const &);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1RegistryDataFormatIterator@@UEAA@XZ
    virtual ~RegistryDataFormatIterator();
};
