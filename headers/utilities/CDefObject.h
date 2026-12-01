#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 71 member(s).
class CDefObject {
public:
    class CAdvSinkImpl;
    class CPrivUnknown;
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddConnection@CDefObject@@UEAAKKK@Z
    virtual unsigned long AddConnection(unsigned long, unsigned long);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CDefObject@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Advise@CDefObject@@UEAAJPEAUIAdviseSink@@PEAK@Z
    virtual long Advise(IAdviseSink *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Close@CDefObject@@UEAAJK@Z
    virtual long Close(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CDefObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KPEAUIClassFactory@@@Z
    static IUnknown * Create(IUnknown *, _GUID const &, unsigned long, IClassFactory *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DAdvise@CDefObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z
    virtual long DAdvise(tagFORMATETC *, unsigned long, IAdviseSink *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DUnadvise@CDefObject@@UEAAJK@Z
    virtual long DUnadvise(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DoVerb@CDefObject@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z
    virtual long DoVerb(long, tagMSG *, IOleClientSite *, long, HWND__*, tagRECT const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long EnumAdvise(IEnumSTATDATA * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumDAdvise@CDefObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long EnumDAdvise(IEnumSTATDATA * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumFormatEtc@CDefObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z
    virtual long EnumFormatEtc(unsigned long, IEnumFORMATETC * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumVerbs@CDefObject@@UEAAJPEAPEAUIEnumOLEVERB@@@Z
    virtual long EnumVerbs(IEnumOLEVERB * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCanonicalFormatEtc@CDefObject@@UEAAJPEAUtagFORMATETC@@0@Z
    virtual long GetCanonicalFormatEtc(tagFORMATETC *, tagFORMATETC *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassID@CDefObject@@UEAAJPEAU_GUID@@@Z
    virtual long GetClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClientSite@CDefObject@@UEAAJPEAPEAUIOleClientSite@@@Z
    virtual long GetClientSite(IOleClientSite * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClipboardData@CDefObject@@UEAAJKPEAPEAUIDataObject@@@Z
    virtual long GetClipboardData(unsigned long, IDataObject * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataDelegate@CDefObject@@QEAAPEAUIDataObject@@XZ
    IDataObject * GetDataDelegate();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataHere@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetDataHere(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z
    virtual long GetExtent(unsigned long, tagSIZE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMiscStatus@CDefObject@@UEAAJKPEAK@Z
    virtual long GetMiscStatus(unsigned long, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMoniker@CDefObject@@UEAAJKKPEAPEAUIMoniker@@@Z
    virtual long GetMoniker(unsigned long, unsigned long, IMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOleDelegate@CDefObject@@QEAAPEAUIOleObject@@XZ
    IOleObject * GetOleDelegate();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPSDelegate@CDefObject@@QEAAPEAUIPersistStorage@@XZ
    IPersistStorage * GetPSDelegate();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRunningClass@CDefObject@@UEAAJPEAU_GUID@@@Z
    virtual long GetRunningClass(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUserClassID@CDefObject@@UEAAJPEAU_GUID@@@Z
    virtual long GetUserClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUserType@CDefObject@@UEAAJKPEAPEAG@Z
    virtual long GetUserType(unsigned long, unsigned short * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HandsOffStorage@CDefObject@@UEAAJXZ
    virtual long HandsOffStorage();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitFromData@CDefObject@@UEAAJPEAUIDataObject@@HK@Z
    virtual long InitFromData(IDataObject *, int, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitNew@CDefObject@@UEAAJPEAUIStorage@@@Z
    virtual long InitNew(IStorage *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsDirty@CDefObject@@UEAAJXZ
    virtual long IsDirty();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRunning@CDefObject@@UEAAHXZ
    virtual int IsRunning();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsUpToDate@CDefObject@@UEAAJXZ
    virtual long IsUpToDate();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CDefObject@@UEAAJPEAUIStorage@@@Z
    virtual long Load(IStorage *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockRunning@CDefObject@@UEAAJHH@Z
    virtual long LockRunning(int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryGetData@CDefObject@@UEAAJPEAUtagFORMATETC@@@Z
    virtual long QueryGetData(tagFORMATETC *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CDefObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CDefObject@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseConnection@CDefObject@@UEAAKKKH@Z
    virtual unsigned long ReleaseConnection(unsigned long, unsigned long, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Run@CDefObject@@UEAAJPEAUIBindCtx@@@Z
    virtual long Run(IBindCtx *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CDefObject@@UEAAJPEAUIStorage@@H@Z
    virtual long Save(IStorage *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SaveCompleted@CDefObject@@UEAAJPEAUIStorage@@@Z
    virtual long SaveCompleted(IStorage *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetClientSite@CDefObject@@UEAAJPEAUIOleClientSite@@@Z
    virtual long SetClientSite(IOleClientSite *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetColorScheme@CDefObject@@UEAAJPEAUtagLOGPALETTE@@@Z
    virtual long SetColorScheme(tagLOGPALETTE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetContainedObject@CDefObject@@UEAAJH@Z
    virtual long SetContainedObject(int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetData@CDefObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z
    virtual long SetData(tagFORMATETC *, tagSTGMEDIUM *, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetExtent@CDefObject@@UEAAJKPEAUtagSIZE@@@Z
    virtual long SetExtent(unsigned long, tagSIZE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetHostNames@CDefObject@@UEAAJPEBG0@Z
    virtual long SetHostNames(unsigned short const *, unsigned short const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetMoniker@CDefObject@@UEAAJKPEAUIMoniker@@@Z
    virtual long SetMoniker(unsigned long, IMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Stop@CDefObject@@QEAAJXZ
    long Stop();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unadvise@CDefObject@@UEAAJK@Z
    virtual long Unadvise(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Update@CDefObject@@UEAAJXZ
    virtual long Update();
private:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CDefObject@@AEAA@PEAUIUnknown@@@Z
    CDefObject(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CleanupFn@CDefObject@@EEAAXXZ
    virtual void CleanupFn();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateDelegate@CDefObject@@AEAAJXZ
    long CreateDelegate();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DoConversionIfSpecialClass@CDefObject@@AEAAJPEAUIStorage@@@Z
    long DoConversionIfSpecialClass(IStorage *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassBits@CDefObject@@AEAAJPEAU_GUID@@@Z
    long GetClassBits(_GUID *);
};
