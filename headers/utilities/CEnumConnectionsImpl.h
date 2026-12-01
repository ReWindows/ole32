#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 10 member(s).
class CEnumConnectionsImpl {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEnumConnectionsImpl@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clear@CEnumConnectionsImpl@@QEAAXXZ
    void Clear();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumConnectionsImpl@@UEAAJPEAPEAUIEnumConnections@@@Z
    virtual long Clone(IEnumConnections * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CopyFrom@CEnumConnectionsImpl@@QEAAJPEAVCRgPv@@@Z
    long CopyFrom(CRgPv *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumConnectionsImpl@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z
    virtual long Next(unsigned long, tagCONNECTDATA *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEnumConnectionsImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumConnectionsImpl@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumConnectionsImpl@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumConnectionsImpl@@UEAAJK@Z
    virtual long Skip(unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CEnumConnectionsImpl@@QEAA@XZ
    ~CEnumConnectionsImpl();
};
