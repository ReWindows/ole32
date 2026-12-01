#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 41 member(s).
class CFileMoniker {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToObject@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
    virtual long BindToObject(IBindCtx *, IMoniker *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?BindToStorage@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
    virtual long BindToStorage(IBindCtx *, IMoniker *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CommonPrefixWith@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long CommonPrefixWith(IMoniker *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ComposeWith@CFileMoniker@@UEAAJPEAUIMoniker@@HPEAPEAU2@@Z
    virtual long ComposeWith(IMoniker *, int, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CFileMoniker@@SAPEAV1@PEBGGG@Z
    static CFileMoniker * Create(unsigned short const *, unsigned short, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DetermineUnicodePath@CFileMoniker@@QEAAJPEADAEAPEAGAEAG@Z
    long DetermineUnicodePath(char *, unsigned short * &, unsigned short &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnableTracking@CFileMoniker@@UEAAJPEAUIMoniker@@K@Z
    virtual long EnableTracking(IMoniker *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Enum@CFileMoniker@@UEAAJHPEAPEAUIEnumMoniker@@@Z
    virtual long Enum(int, IEnumMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?GenerateDisplayName@CFileMoniker@@QEAAJKPEAG@Z
    long GenerateDisplayName(unsigned long, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassID@CFileMoniker@@UEAAJPEAU_GUID@@@Z
    virtual long GetClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetComparisonData@CFileMoniker@@UEAAJPEAEKPEAK@Z
    virtual long GetComparisonData(unsigned char *, unsigned long, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAPEAG@Z
    virtual long GetDisplayName(IBindCtx *, IMoniker *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayNameLength@CFileMoniker@@QEAAJPEAK@Z
    long GetDisplayNameLength(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSizeMax@CFileMoniker@@UEAAJPEAT_ULARGE_INTEGER@@@Z
    virtual long GetSizeMax(_ULARGE_INTEGER *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTimeOfLastChange@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAU_FILETIME@@@Z
    virtual long GetTimeOfLastChange(IBindCtx *, IMoniker *, _FILETIME *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Hash@CFileMoniker@@UEAAJPEAK@Z
    virtual long Hash(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Inverse@CFileMoniker@@UEAAJPEAPEAUIMoniker@@@Z
    virtual long Inverse(IMoniker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsDirty@CFileMoniker@@UEAAJXZ
    virtual long IsDirty();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEqual@CFileMoniker@@UEAAJPEAUIMoniker@@@Z
    virtual long IsEqual(IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRunning@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@1@Z
    virtual long IsRunning(IBindCtx *, IMoniker *, IMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsSystemMoniker@CFileMoniker@@UEAAJPEAK@Z
    virtual long IsSystemMoniker(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CFileMoniker@@UEAAJPEAUIStream@@@Z
    virtual long Load(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ParseDisplayName@CFileMoniker@@UEAAJPEAUIBindCtx@@PEAUIMoniker@@PEAGPEAKPEAPEAU3@@Z
    virtual long ParseDisplayName(IBindCtx *, IMoniker *, unsigned short *, unsigned long *, IMoniker * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CFileMoniker@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reduce@CFileMoniker@@UEAAJPEAUIBindCtx@@KPEAPEAUIMoniker@@1@Z
    virtual long Reduce(IBindCtx *, unsigned long, IMoniker * *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RelativePathTo@CFileMoniker@@UEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long RelativePathTo(IMoniker *, IMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CFileMoniker@@UEAAJPEAUIStream@@H@Z
    virtual long Save(IStream *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateAnsiPath@CFileMoniker@@QEAAJXZ
    long ValidateAnsiPath();
private:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CFileMoniker@@AEAA@XZ
    CFileMoniker();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetShellLink@CFileMoniker@@AEAAJXZ
    long GetShellLink();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CFileMoniker@@AEAAHGPEADGPEAGGG@Z
    int Initialize(unsigned short, char *, unsigned short, unsigned short *, unsigned short, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CFileMoniker@@AEAAHGPEBGG@Z
    int Initialize(unsigned short, unsigned short const *, unsigned short);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsOle1Class@CFileMoniker@@AEAAHPEAU_GUID@@@Z
    int IsOle1Class(_GUID *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ResolveShellLink@CFileMoniker@@AEAAJH@Z
    long ResolveShellLink(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RestoreShellLink@CFileMoniker@@AEAAJPEAH@Z
    long RestoreShellLink(int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetPathShellLink@CFileMoniker@@AEAAJXZ
    long SetPathShellLink();
    // Category: Method | Source: PDB Internal
    // Symbol: ?wCommonPrefixWith@CFileMoniker@@EEAAJPEAUIMoniker@@PEAPEAU2@@Z
    virtual long wCommonPrefixWith(IMoniker *, IMoniker * *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CFileMoniker@@EEAA@XZ
    virtual ~CFileMoniker();
};
