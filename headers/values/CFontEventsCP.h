#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 10 member(s).
class CFontEventsCP {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CFontEventsCP@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Advise@CFontEventsCP@@UEAAJPEAUIUnknown@@PEAK@Z
    virtual long Advise(IUnknown *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumConnections@CFontEventsCP@@UEAAJPEAPEAUIEnumConnections@@@Z
    virtual long EnumConnections(IEnumConnections * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetConnectionInterface@CFontEventsCP@@UEAAJPEAU_GUID@@@Z
    virtual long GetConnectionInterface(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetConnectionPointContainer@CFontEventsCP@@UEAAJPEAPEAUIConnectionPointContainer@@@Z
    virtual long GetConnectionPointContainer(IConnectionPointContainer * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Notify@CFontEventsCP@@QEAAJJ@Z
    long Notify(long);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CFontEventsCP@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CFontEventsCP@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unadvise@CFontEventsCP@@UEAAJK@Z
    virtual long Unadvise(unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CFontEventsCP@@QEAA@XZ
    ~CFontEventsCP();
};
