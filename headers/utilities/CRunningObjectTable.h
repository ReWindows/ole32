#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 27 member(s).
class CRunningObjectTable {
public:
    // Category: Refcount | Source: PE Export
    // Symbol: ?AddRef@CRunningObjectTable@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CRunningObjectTable@@QEAA@XZ
    CRunningObjectTable();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CleanupApartment@CRunningObjectTable@@QEAAJK@Z
    long CleanupApartment(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CRunningObjectTable@@SAHXZ
    static int Create();
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumRunning@CRunningObjectTable@@UEAAJPEAPEAUIEnumMoniker@@@Z
    virtual long EnumRunning(IEnumMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetObjectW@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAPEAUIUnknown@@@Z
    virtual long GetObjectW(IMoniker *, IUnknown * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTimeOfLastChange@CRunningObjectTable@@UEAAJPEAUIMoniker@@PEAU_FILETIME@@@Z
    virtual long GetTimeOfLastChange(IMoniker *, _FILETIME *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?IGetObject@CRunningObjectTable@@QEAAJPEAU_MnkEqBuf@@PEAPEAUIUnknown@@K_N@Z
    long IGetObject(_MnkEqBuf *, IUnknown * *, unsigned long, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?IGetObjectByPath@CRunningObjectTable@@QEAAJPEAGPEAPEAUIUnknown@@K@Z
    long IGetObjectByPath(unsigned short *, IUnknown * *, unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsInScm@CRunningObjectTable@@QEAAHPEAU_MnkEqBuf@@@Z
    int IsInScm(_MnkEqBuf *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRunning@CRunningObjectTable@@UEAAJPEAUIMoniker@@@Z
    virtual long IsRunning(IMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?NoteChangeTime@CRunningObjectTable@@UEAAJKPEAU_FILETIME@@@Z
    virtual long NoteChangeTime(unsigned long, _FILETIME *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnDisconnect@CRunningObjectTable@@UEAAXPEAX@Z
    virtual void OnDisconnect(void *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CRunningObjectTable@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Register@CRunningObjectTable@@UEAAJKPEAUIUnknown@@PEAUIMoniker@@PEAK@Z
    virtual long Register(unsigned long, IUnknown *, IMoniker *, unsigned long *);
    // Category: Refcount | Source: PE Export
    // Symbol: ?Release@CRunningObjectTable@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Revoke@CRunningObjectTable@@UEAAJK@Z
    virtual long Revoke(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_EnumRunning@CRunningObjectTable@@QEAAJPEAPEAUIEnumMoniker@@_N@Z
    long _EnumRunning(IEnumMoniker * *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_GetObject@CRunningObjectTable@@QEAAJPEAUIMoniker@@PEAPEAUIUnknown@@_N@Z
    long _GetObject(IMoniker *, IUnknown * *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_GetTimeOfLastChange@CRunningObjectTable@@QEAAJPEAUIMoniker@@PEAU_FILETIME@@_N@Z
    long _GetTimeOfLastChange(IMoniker *, _FILETIME *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_IsRunning@CRunningObjectTable@@QEAAJPEAUIMoniker@@_N@Z
    long _IsRunning(IMoniker *, bool);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CRunningObjectTable@@QEAA@XZ
    ~CRunningObjectTable();
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRotItem@CRunningObjectTable@@AEAAPEAVCROTItem@@H@Z
    CROTItem * GetRotItem(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RevokeHelper@CRunningObjectTable@@AEAAJKH@Z
    long RevokeHelper(unsigned long, int);
};
