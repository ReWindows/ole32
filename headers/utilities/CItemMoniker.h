#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 29 member(s).
class CItemMoniker {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToObject@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
    virtual long BindToObject(IBindCtx *, IMoniker *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToStorage@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
    virtual long BindToStorage(IBindCtx *, IMoniker *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CommonPrefixWith@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long CommonPrefixWith(IMoniker *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ComposeWith@CItemMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z
    virtual long ComposeWith(IMoniker *, int, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CItemMoniker@@SAPEAV1@PEBG0@Z
    static CItemMoniker * Create(unsigned short const *, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Enum@CItemMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z
    virtual long Enum(int, IEnumMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassID@CItemMoniker@@UEAAJPEAU_GUID@@@Z
    virtual long GetClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetComparisonData@CItemMoniker@@UEAAJPEAEKPEAK@Z
    virtual long GetComparisonData(unsigned char *, unsigned long, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z
    virtual long GetDisplayName(IBindCtx *, IMoniker *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSizeMax@CItemMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z
    virtual long GetSizeMax(_ULARGE_INTEGER *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTimeOfLastChange@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z
    virtual long GetTimeOfLastChange(IBindCtx *, IMoniker *, _FILETIME *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Hash@CItemMoniker@@UEAAJPEAK@Z
    virtual long Hash(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Inverse@CItemMoniker@@UEAAJPEAPEAUIMoniker@@@Z
    virtual long Inverse(IMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEqual@CItemMoniker@@UEAAJPEAUIMoniker@@@Z
    virtual long IsEqual(IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRunning@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z
    virtual long IsRunning(IBindCtx *, IMoniker *, IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsSystemMoniker@CItemMoniker@@UEAAJPEAK@Z
    virtual long IsSystemMoniker(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CItemMoniker@@UEAAJPEAUIStream@@@Z
    virtual long Load(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ParseDisplayName@CItemMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z
    virtual long ParseDisplayName(IBindCtx *, IMoniker *, unsigned short *, unsigned long *, IMoniker * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CItemMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RelativePathTo@CItemMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long RelativePathTo(IMoniker *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CItemMoniker@@UEAAJPEAUIStream@@H@Z
    virtual long Save(IStream *, int);
private:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CItemMoniker@@AEAA@XZ
    CItemMoniker();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CItemMoniker@@AEAAXPEAGGPEADG0G1G@Z
    void Initialize(unsigned short *, unsigned short, char *, unsigned short, unsigned short *, unsigned short, char *, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CItemMoniker@@AEAAHPEBG0@Z
    int Initialize(unsigned short const *, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnInit@CItemMoniker@@AEAAXXZ
    void UnInit();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CItemMoniker@@EEAA@XZ
    virtual ~CItemMoniker();
};
