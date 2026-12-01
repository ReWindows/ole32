#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 87 member(s).
class CDefLink {
public:
    class CAdvSinkImpl;
    class CPrivUnknown;
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CDefLink@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Advise@CDefLink@@UEAAJPEAUIAdviseSink@@PEAK@Z
    virtual long Advise(IAdviseSink *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindIfRunning@CDefLink@@UEAAJXZ
    virtual long BindIfRunning();
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToSource@CDefLink@@UEAAJKPEAUIBindCtx@@@Z
    virtual long BindToSource(unsigned long, IBindCtx *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Close@CDefLink@@UEAAJK@Z
    virtual long Close(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CDefLink@@SAPEAUIUnknown@@PEAU2@@Z
    static IUnknown * Create(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DAdvise@CDefLink@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z
    virtual long DAdvise(tagFORMATETC *, unsigned long, IAdviseSink *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DUnadvise@CDefLink@@UEAAJK@Z
    virtual long DUnadvise(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DoVerb@CDefLink@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z
    virtual long DoVerb(long, tagMSG *, IOleClientSite *, long, HWND__*, tagRECT const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long EnumAdvise(IEnumSTATDATA * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumDAdvise@CDefLink@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long EnumDAdvise(IEnumSTATDATA * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumFormatEtc@CDefLink@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z
    virtual long EnumFormatEtc(unsigned long, IEnumFORMATETC * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumVerbs@CDefLink@@UEAAJPEAPEAUIEnumOLEVERB@@@Z
    virtual long EnumVerbs(IEnumOLEVERB * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBoundSource@CDefLink@@UEAAJPEAPEAUIUnknown@@@Z
    virtual long GetBoundSource(IUnknown * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCanonicalFormatEtc@CDefLink@@UEAAJPEAUtagFORMATETC@@0@Z
    virtual long GetCanonicalFormatEtc(tagFORMATETC *, tagFORMATETC *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassID@CDefLink@@UEAAJPEAU_GUID@@@Z
    virtual long GetClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClientSite@CDefLink@@UEAAJPEAPEAUIOleClientSite@@@Z
    virtual long GetClientSite(IOleClientSite * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClipboardData@CDefLink@@UEAAJKPEAPEAUIDataObject@@@Z
    virtual long GetClipboardData(unsigned long, IDataObject * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataDelegate@CDefLink@@QEAAPEAUIDataObject@@XZ
    IDataObject * GetDataDelegate();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataHere@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetDataHere(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z
    virtual long GetExtent(unsigned long, tagSIZE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMiscStatus@CDefLink@@UEAAJKPEAK@Z
    virtual long GetMiscStatus(unsigned long, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMoniker@CDefLink@@UEAAJKKPEAPEAUIMoniker@@@Z
    virtual long GetMoniker(unsigned long, unsigned long, IMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOleDelegate@CDefLink@@QEAAPEAUIOleObject@@XZ
    IOleObject * GetOleDelegate();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRODelegate@CDefLink@@QEAAPEAUIRunnableObject@@XZ
    IRunnableObject * GetRODelegate();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRunningClass@CDefLink@@UEAAJPEAU_GUID@@@Z
    virtual long GetRunningClass(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSourceDisplayName@CDefLink@@UEAAJPEAPEAG@Z
    virtual long GetSourceDisplayName(unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSourceMoniker@CDefLink@@UEAAJPEAPEAUIMoniker@@@Z
    virtual long GetSourceMoniker(IMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUpdateOptions@CDefLink@@UEAAJPEAK@Z
    virtual long GetUpdateOptions(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUserClassID@CDefLink@@UEAAJPEAU_GUID@@@Z
    virtual long GetUserClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUserType@CDefLink@@UEAAJKPEAPEAG@Z
    virtual long GetUserType(unsigned long, unsigned short * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HandsOffStorage@CDefLink@@UEAAJXZ
    virtual long HandsOffStorage();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitFromData@CDefLink@@UEAAJPEAUIDataObject@@HK@Z
    virtual long InitFromData(IDataObject *, int, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitNew@CDefLink@@UEAAJPEAUIStorage@@@Z
    virtual long InitNew(IStorage *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsDirty@CDefLink@@UEAAJXZ
    virtual long IsDirty();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsReallyRunning@CDefLink@@UEAAHXZ
    virtual int IsReallyRunning();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRunning@CDefLink@@UEAAHXZ
    virtual int IsRunning();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsUpToDate@CDefLink@@UEAAJXZ
    virtual long IsUpToDate();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CDefLink@@UEAAJPEAUIStorage@@@Z
    virtual long Load(IStorage *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockRunning@CDefLink@@UEAAJHH@Z
    virtual long LockRunning(int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryGetData@CDefLink@@UEAAJPEAUtagFORMATETC@@@Z
    virtual long QueryGetData(tagFORMATETC *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CDefLink@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CDefLink@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Run@CDefLink@@UEAAJPEAUIBindCtx@@@Z
    virtual long Run(IBindCtx *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CDefLink@@UEAAJPEAUIStorage@@H@Z
    virtual long Save(IStorage *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SaveCompleted@CDefLink@@UEAAJPEAUIStorage@@@Z
    virtual long SaveCompleted(IStorage *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetClientSite@CDefLink@@UEAAJPEAUIOleClientSite@@@Z
    virtual long SetClientSite(IOleClientSite *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetColorScheme@CDefLink@@UEAAJPEAUtagLOGPALETTE@@@Z
    virtual long SetColorScheme(tagLOGPALETTE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetContainedObject@CDefLink@@UEAAJH@Z
    virtual long SetContainedObject(int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetData@CDefLink@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z
    virtual long SetData(tagFORMATETC *, tagSTGMEDIUM *, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetExtent@CDefLink@@UEAAJKPEAUtagSIZE@@@Z
    virtual long SetExtent(unsigned long, tagSIZE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetHostNames@CDefLink@@UEAAJPEBG0@Z
    virtual long SetHostNames(unsigned short const *, unsigned short const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetMoniker@CDefLink@@UEAAJKPEAUIMoniker@@@Z
    virtual long SetMoniker(unsigned long, IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetSourceDisplayName@CDefLink@@UEAAJPEBG@Z
    virtual long SetSourceDisplayName(unsigned short const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetSourceMoniker@CDefLink@@UEAAJPEAUIMoniker@@AEBU_GUID@@@Z
    virtual long SetSourceMoniker(IMoniker *, _GUID const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetUpdateOptions@CDefLink@@UEAAJK@Z
    virtual long SetUpdateOptions(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unadvise@CDefLink@@UEAAJK@Z
    virtual long Unadvise(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnbindSource@CDefLink@@UEAAJXZ
    virtual long UnbindSource();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Update@CDefLink@@UEAAJPEAUIBindCtx@@@Z
    virtual long Update(IBindCtx *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Update@CDefLink@@UEAAJXZ
    virtual long Update();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?BeginUpdates@CDefLink@@AEAAXXZ
    void BeginUpdates();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CDefLink@@AEAA@PEAUIUnknown@@@Z
    CDefLink(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CleanupFn@CDefLink@@EEAAXXZ
    virtual void CleanupFn();
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnableTracking@CDefLink@@AEAAJPEAUIMoniker@@K@Z
    long EnableTracking(IMoniker *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EndUpdates@CDefLink@@AEAAXXZ
    void EndUpdates();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAbsMkFromRel@CDefLink@@AEAAJPEAPEAUIMoniker@@0@Z
    long GetAbsMkFromRel(IMoniker * *, IMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOleItemContainerDelegate@CDefLink@@AEAAPEAUIOleItemContainer@@XZ
    IOleItemContainer * GetOleItemContainerDelegate();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetUpdateTimes@CDefLink@@AEAAJXZ
    long SetUpdateTimes();
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateAutoOnSave@CDefLink@@AEAAXXZ
    void UpdateAutoOnSave();
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateMksFromAbs@CDefLink@@AEAAJPEAUIMoniker@@0@Z
    long UpdateMksFromAbs(IMoniker *, IMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateRelMkFromAbsMk@CDefLink@@AEAAXPEAUIMoniker@@@Z
    void UpdateRelMkFromAbsMk(IMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateUserClassID@CDefLink@@AEAAXXZ
    void UpdateUserClassID();
};
