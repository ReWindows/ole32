#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 20 member(s).
class CObjrefMoniker {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CObjrefMoniker@@QEAA@PEAUIUnknown@@@Z
    CObjrefMoniker(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CommonPrefixWith@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long CommonPrefixWith(IMoniker *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CObjrefMoniker@@SAPEAV1@PEAUIUnknown@@@Z
    static CObjrefMoniker * Create(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Enum@CObjrefMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z
    virtual long Enum(int, IEnumMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassID@CObjrefMoniker@@UEAAJPEAU_GUID@@@Z
    virtual long GetClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z
    virtual long GetDisplayName(IBindCtx *, IMoniker *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSizeMax@CObjrefMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z
    virtual long GetSizeMax(_ULARGE_INTEGER *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTimeOfLastChange@CObjrefMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z
    virtual long GetTimeOfLastChange(IBindCtx *, IMoniker *, _FILETIME *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsDirty@CObjrefMoniker@@UEAAJXZ
    virtual long IsDirty();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEqual@CObjrefMoniker@@UEAAJPEAUIMoniker@@@Z
    virtual long IsEqual(IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsSystemMoniker@CObjrefMoniker@@UEAAJPEAK@Z
    virtual long IsSystemMoniker(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CObjrefMoniker@@UEAAJPEAUIStream@@@Z
    virtual long Load(IStream *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CObjrefMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RelativePathTo@CObjrefMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long RelativePathTo(IMoniker *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CObjrefMoniker@@UEAAJPEAUIStream@@H@Z
    virtual long Save(IStream *, int);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CObjrefMoniker@@UEAA@XZ
    virtual ~CObjrefMoniker();
};
