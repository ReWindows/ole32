#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 33 member(s).
class CCompositeMoniker {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllButFirst@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ
    IMoniker * AllButFirst();
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllButLast@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ
    IMoniker * AllButLast();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CCompositeMoniker@@QEAA@XZ
    CCompositeMoniker();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Count@CCompositeMoniker@@QEAAJPEAK@Z
    long Count(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CCompositeMoniker@@SAPEAV1@PEAUIMoniker@@0@Z
    static CCompositeMoniker * Create(IMoniker *, IMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?First@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ
    IMoniker * First();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CCompositeMoniker@@QEAAHPEAUIMoniker@@0@Z
    int Initialize(IMoniker *, IMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Last@CCompositeMoniker@@QEAAPEAUIMoniker@@XZ
    IMoniker * Last();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CCompositeMoniker@@UEAA@XZ
    virtual ~CCompositeMoniker();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToObject@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
    virtual long BindToObject(IBindCtx *, IMoniker *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToStorage@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
    virtual long BindToStorage(IBindCtx *, IMoniker *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CommonPrefixWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long CommonPrefixWith(IMoniker *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ComposeWith@CCompositeMoniker@@EEAAJPEAUIMoniker@@HPEAPEAU2@@Z
    virtual long ComposeWith(IMoniker *, int, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Enum@CCompositeMoniker@@EEAAJHPEAPEAUIEnumMoniker@@@Z
    virtual long Enum(int, IEnumMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassID@CCompositeMoniker@@EEAAJPEAU_GUID@@@Z
    virtual long GetClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetComparisonData@CCompositeMoniker@@EEAAJPEAEKPEAK@Z
    virtual long GetComparisonData(unsigned char *, unsigned long, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z
    virtual long GetDisplayName(IBindCtx *, IMoniker *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSizeMax@CCompositeMoniker@@EEAAJPEAT_ULARGE_INTEGER@@@Z
    virtual long GetSizeMax(_ULARGE_INTEGER *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTimeOfLastChange@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z
    virtual long GetTimeOfLastChange(IBindCtx *, IMoniker *, _FILETIME *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Hash@CCompositeMoniker@@EEAAJPEAK@Z
    virtual long Hash(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Inverse@CCompositeMoniker@@EEAAJPEAPEAUIMoniker@@@Z
    virtual long Inverse(IMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEqual@CCompositeMoniker@@EEAAJPEAUIMoniker@@@Z
    virtual long IsEqual(IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRunning@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z
    virtual long IsRunning(IBindCtx *, IMoniker *, IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsSystemMoniker@CCompositeMoniker@@EEAAJPEAK@Z
    virtual long IsSystemMoniker(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CCompositeMoniker@@EEAAJPEAUIStream@@@Z
    virtual long Load(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ParseDisplayName@CCompositeMoniker@@EEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z
    virtual long ParseDisplayName(IBindCtx *, IMoniker *, unsigned short *, unsigned long *, IMoniker * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CCompositeMoniker@@EEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reduce@CCompositeMoniker@@EEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z
    virtual long Reduce(IBindCtx *, unsigned long, IMoniker * *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RelativePathTo@CCompositeMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long RelativePathTo(IMoniker *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CCompositeMoniker@@EEAAJPEAUIStream@@H@Z
    virtual long Save(IStream *, int);
};
