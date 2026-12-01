#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 9 member(s).
class CEnumSTATDATA {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEnumSTATDATA@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumSTATDATA@@QEAA@PEAVCDAHolder@@H@Z
    CEnumSTATDATA(CDAHolder *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumSTATDATA@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long Clone(IEnumSTATDATA * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumSTATDATA@@UEAAJKPEAUtagSTATDATA@@PEAK@Z
    virtual long Next(unsigned long, tagSTATDATA *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEnumSTATDATA@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumSTATDATA@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumSTATDATA@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumSTATDATA@@UEAAJK@Z
    virtual long Skip(unsigned long);
private:
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CEnumSTATDATA@@AEAA@XZ
    ~CEnumSTATDATA();
};
