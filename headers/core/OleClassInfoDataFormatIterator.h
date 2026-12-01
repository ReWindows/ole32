#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 9 member(s).
class OleClassInfoDataFormatIterator {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@OleClassInfoDataFormatIterator@@UEAAJPEAPEAUIOleDataFormatIterator@@@Z
    virtual long Clone(IOleDataFormatIterator * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@OleClassInfoDataFormatIterator@@UEAAJKPEAG@Z
    virtual long Next(unsigned long, unsigned short *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0OleClassInfoDataFormatIterator@@QEAA@XZ
    OleClassInfoDataFormatIterator();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@OleClassInfoDataFormatIterator@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@OleClassInfoDataFormatIterator@@QEAAJAEBV1@@Z
    long RuntimeClassInitialize(OleClassInfoDataFormatIterator const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeClassInitialize@OleClassInfoDataFormatIterator@@QEAAJPEAUIOleClassInfo@@@Z
    long RuntimeClassInitialize(IOleClassInfo *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1OleClassInfoDataFormatIterator@@UEAA@XZ
    virtual ~OleClassInfoDataFormatIterator();
};
