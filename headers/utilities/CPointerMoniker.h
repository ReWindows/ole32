#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 35 member(s).
class CPointerMoniker {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CPointerMoniker@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToObject@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
    virtual long BindToObject(IBindCtx *, IMoniker *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToStorage@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
    virtual long BindToStorage(IBindCtx *, IMoniker *, _GUID const &, void * *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CPointerMoniker@@QEAA@PEAUIUnknown@@@Z
    CPointerMoniker(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CommonPrefixWith@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long CommonPrefixWith(IMoniker *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ComposeWith@CPointerMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z
    virtual long ComposeWith(IMoniker *, int, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CPointerMoniker@@SAPEAV1@PEAUIUnknown@@@Z
    static CPointerMoniker * Create(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DisconnectObject@CPointerMoniker@@UEAAJK@Z
    virtual long DisconnectObject(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Enum@CPointerMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z
    virtual long Enum(int, IEnumMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassID@CPointerMoniker@@UEAAJPEAU_GUID@@@Z
    virtual long GetClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z
    virtual long GetDisplayName(IBindCtx *, IMoniker *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMarshalSizeMax@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z
    virtual long GetMarshalSizeMax(_GUID const &, void *, unsigned long, void *, unsigned long, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTimeOfLastChange@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z
    virtual long GetTimeOfLastChange(IBindCtx *, IMoniker *, _FILETIME *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUnmarshalClass@CPointerMoniker@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z
    virtual long GetUnmarshalClass(_GUID const &, void *, unsigned long, void *, unsigned long, _GUID *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Hash@CPointerMoniker@@UEAAJPEAK@Z
    virtual long Hash(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Inverse@CPointerMoniker@@UEAAJPEAPEAUIMoniker@@@Z
    virtual long Inverse(IMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEqual@CPointerMoniker@@UEAAJPEAUIMoniker@@@Z
    virtual long IsEqual(IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRunning@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z
    virtual long IsRunning(IBindCtx *, IMoniker *, IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsSystemMoniker@CPointerMoniker@@UEAAJPEAK@Z
    virtual long IsSystemMoniker(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
    virtual long MarshalInterface(IStream *, _GUID const &, void *, unsigned long, void *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ParseDisplayName@CPointerMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z
    virtual long ParseDisplayName(IBindCtx *, IMoniker *, unsigned short *, unsigned long *, IMoniker * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CPointerMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RelativePathTo@CPointerMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long RelativePathTo(IMoniker *, IMoniker * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CPointerMoniker@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseMarshalData@CPointerMoniker@@UEAAJPEAUIStream@@@Z
    virtual long ReleaseMarshalData(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnmarshalInterface@CPointerMoniker@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
    virtual long UnmarshalInterface(IStream *, _GUID const &, void * *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CPointerMoniker@@UEAA@XZ
    virtual ~CPointerMoniker();
};
