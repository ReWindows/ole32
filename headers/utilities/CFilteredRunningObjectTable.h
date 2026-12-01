#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 10 member(s).
class CFilteredRunningObjectTable {
private:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CFilteredRunningObjectTable@@EEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumRunning@CFilteredRunningObjectTable@@EEAAJPEAPEAUIEnumMoniker@@@Z
    virtual long EnumRunning(IEnumMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetObjectW@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@PEAPEAUIUnknown@@@Z
    virtual long GetObjectW(IMoniker *, IUnknown * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTimeOfLastChange@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@PEAU_FILETIME@@@Z
    virtual long GetTimeOfLastChange(IMoniker *, _FILETIME *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRunning@CFilteredRunningObjectTable@@EEAAJPEAUIMoniker@@@Z
    virtual long IsRunning(IMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?NoteChangeTime@CFilteredRunningObjectTable@@EEAAJKPEAU_FILETIME@@@Z
    virtual long NoteChangeTime(unsigned long, _FILETIME *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CFilteredRunningObjectTable@@EEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Register@CFilteredRunningObjectTable@@EEAAJKPEAUIUnknown@@PEAUIMoniker@@PEAK@Z
    virtual long Register(unsigned long, IUnknown *, IMoniker *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CFilteredRunningObjectTable@@EEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Revoke@CFilteredRunningObjectTable@@EEAAJK@Z
    virtual long Revoke(unsigned long);
};
