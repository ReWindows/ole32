#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 40 member(s).
class COleCache {
public:
    class CAdviseSinkImpl;
    class CCacheDataImpl;
    class CCacheUnkImpl;
    class CCacheViewImpl;
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@COleCache@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0COleCache@@QEAA@PEAUIUnknown@@AEBU_GUID@@K@Z
    COleCache(IUnknown *, _GUID const &, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Cache@COleCache@@UEAAJPEAUtagFORMATETC@@KPEAK@Z
    virtual long Cache(tagFORMATETC *, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DiscardCache@COleCache@@UEAAJK@Z
    virtual long DiscardCache(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumCache@COleCache@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long EnumCache(IEnumSTATDATA * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassID@COleCache@@UEAAJPEAU_GUID@@@Z
    virtual long GetClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetExtent@COleCache@@QEAAJKPEAUtagSIZE@@@Z
    long GetExtent(unsigned long, tagSIZE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HandsOffStorage@COleCache@@UEAAJXZ
    virtual long HandsOffStorage();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitCache@COleCache@@UEAAJPEAUIDataObject@@@Z
    virtual long InitCache(IDataObject *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitNew@COleCache@@UEAAJPEAUIStorage@@@Z
    virtual long InitNew(IStorage *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsDirty@COleCache@@UEAAJXZ
    virtual long IsDirty();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@COleCache@@QEAAJPEAUIStorage@@H@Z
    long Load(IStorage *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@COleCache@@UEAAJPEAUIStorage@@@Z
    virtual long Load(IStorage *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnCrash@COleCache@@QEAAJXZ
    long OnCrash();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnRun@COleCache@@UEAAJPEAUIDataObject@@@Z
    virtual long OnRun(IDataObject *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnStop@COleCache@@UEAAJXZ
    virtual long OnStop();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@COleCache@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@COleCache@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@COleCache@@UEAAJPEAUIStorage@@H@Z
    virtual long Save(IStorage *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SaveCompleted@COleCache@@UEAAJPEAUIStorage@@@Z
    virtual long SaveCompleted(IStorage *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetData@COleCache@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z
    virtual long SetData(tagFORMATETC *, tagSTGMEDIUM *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Uncache@COleCache@@UEAAJK@Z
    virtual long Uncache(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateCache@COleCache@@UEAAJPEAUIDataObject@@KPEAX@Z
    virtual long UpdateCache(IDataObject *, unsigned long, void *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AspectsUpdated@COleCache@@AEAAXK@Z
    void AspectsUpdated(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CleanupFn@COleCache@@EEAAXXZ
    virtual void CleanupFn();
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindObjectFormat@COleCache@@AEAAXPEAUIStorage@@@Z
    void FindObjectFormat(IStorage *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadTOC@COleCache@@AEAAJPEAUIStream@@PEAUIStorage@@@Z
    long LoadTOC(IStream *, IStorage *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Locate@COleCache@@AEAAPEAVCCacheNode@@KJPEAUtagDVTARGETDEVICE@@@Z
    CCacheNode * Locate(unsigned long, long, tagDVTARGETDEVICE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Locate@COleCache@@AEAAPEAVCCacheNode@@PEAUtagFORMATETC@@PEAK@Z
    CCacheNode * Locate(tagFORMATETC *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SaveTOC@COleCache@@AEAAJPEAUIStorage@@H@Z
    long SaveTOC(IStorage *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateCacheNodeForNative@COleCache@@AEAAPEAVCCacheNode@@XZ
    CCacheNode * UpdateCacheNodeForNative();
};
