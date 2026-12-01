#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 29 member(s).
class CBaseMoniker {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CBaseMoniker@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToObject@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
    virtual long BindToObject(IBindCtx *, IMoniker *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToStorage@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
    virtual long BindToStorage(IBindCtx *, IMoniker *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CommonPrefixWith@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long CommonPrefixWith(IMoniker *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ComposeWith@CBaseMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z
    virtual long ComposeWith(IMoniker *, int, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Enum@CBaseMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z
    virtual long Enum(int, IEnumMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetComparisonData@CBaseMoniker@@UEAAJPEAEKPEAK@Z
    virtual long GetComparisonData(unsigned char *, unsigned long, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z
    virtual long GetDisplayName(IBindCtx *, IMoniker *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSizeMax@CBaseMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z
    virtual long GetSizeMax(_ULARGE_INTEGER *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTimeOfLastChange@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z
    virtual long GetTimeOfLastChange(IBindCtx *, IMoniker *, _FILETIME *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Hash@CBaseMoniker@@UEAAJPEAK@Z
    virtual long Hash(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Inverse@CBaseMoniker@@UEAAJPEAPEAUIMoniker@@@Z
    virtual long Inverse(IMoniker * *);
    // Category: Accessor | Source: PE Export
    // Symbol: ?IsDirty@CBaseMoniker@@UEAAJXZ
    virtual long IsDirty();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEqual@CBaseMoniker@@UEAAJPEAUIMoniker@@@Z
    virtual long IsEqual(IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRunning@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z
    virtual long IsRunning(IBindCtx *, IMoniker *, IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsSystemMoniker@CBaseMoniker@@UEAAJPEAK@Z
    virtual long IsSystemMoniker(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CBaseMoniker@@UEAAJPEAUIStream@@@Z
    virtual long Load(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ParseDisplayName@CBaseMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z
    virtual long ParseDisplayName(IBindCtx *, IMoniker *, unsigned short *, unsigned long *, IMoniker * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CBaseMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reduce@CBaseMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z
    virtual long Reduce(IBindCtx *, unsigned long, IMoniker * *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RelativePathTo@CBaseMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long RelativePathTo(IMoniker *, IMoniker * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CBaseMoniker@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CBaseMoniker@@UEAAJPEAUIStream@@H@Z
    virtual long Save(IStream *, int);
protected:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CBaseMoniker@@IEAA@XZ
    CBaseMoniker();
};
