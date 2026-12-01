#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 10 member(s).
class CNotifyCP {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CNotifyCP@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Advise@CNotifyCP@@UEAAJPEAUIUnknown@@PEAK@Z
    virtual long Advise(IUnknown *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumConnections@CNotifyCP@@UEAAJPEAPEAUIEnumConnections@@@Z
    virtual long EnumConnections(IEnumConnections * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetConnectionInterface@CNotifyCP@@UEAAJPEAU_GUID@@@Z
    virtual long GetConnectionInterface(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetConnectionPointContainer@CNotifyCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z
    virtual long GetConnectionPointContainer(IConnectionPointContainer * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Notify@CNotifyCP@@QEAAJJ@Z
    long Notify(long);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CNotifyCP@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CNotifyCP@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unadvise@CNotifyCP@@UEAAJK@Z
    virtual long Unadvise(unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CNotifyCP@@QEAA@XZ
    ~CNotifyCP();
};
