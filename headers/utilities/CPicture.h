#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 84 member(s).
class CPicture {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CPicture@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CPicture@@QEAA@K@Z
    CPicture(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CallbackFuncForDraw@CPicture@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z
    int CallbackFuncForDraw(HDC__*, tagHANDLETABLE *, tagMETARECORD & const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CPicture@@SAPEAV1@H@Z
    static CPicture * Create(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DisconnectObject@CPicture@@UEAAJK@Z
    virtual long DisconnectObject(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumConnectionPoints@CPicture@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z
    virtual long EnumConnectionPoints(IEnumConnectionPoints * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindConnectionPoint@CPicture@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z
    virtual long FindConnectionPoint(_GUID const &, IConnectionPoint * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassID@CPicture@@UEAAJPEAU_GUID@@@Z
    virtual long GetClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIDsOfNames@CPicture@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
    virtual long GetIDsOfNames(_GUID const &, unsigned short * *, unsigned int, unsigned long, long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMarshalSizeMax@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z
    virtual long GetMarshalSizeMax(_GUID const &, void *, unsigned long, void *, unsigned long, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMember@CPicture@@QEAAJKPEAUtagSTGMEDIUM@@@Z
    long GetMember(unsigned long, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSizeMax@CPicture@@UEAAJPEAT_ULARGE_INTEGER@@@Z
    virtual long GetSizeMax(_ULARGE_INTEGER *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTypeInfo@CPicture@@UEAAJIKPEAPEAUITypeInfo@@@Z
    virtual long GetTypeInfo(unsigned int, unsigned long, ITypeInfo * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTypeInfoCount@CPicture@@UEAAJPEAI@Z
    virtual long GetTypeInfoCount(unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUnmarshalClass@CPicture@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z
    virtual long GetUnmarshalClass(_GUID const &, void *, unsigned long, void *, unsigned long, _GUID *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Invoke@CPicture@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
    virtual long Invoke(long, _GUID const &, unsigned long, unsigned short, tagDISPPARAMS *, tagVARIANT *, tagEXCEPINFO *, unsigned int *);
    // Category: Accessor | Source: PE Export
    // Symbol: ?IsDirty@CPicture@@UEAAJXZ
    virtual long IsDirty();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsPending@CPicture@@QEAAJXZ
    long IsPending();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CPicture@@UEAAJPEAUIStream@@@Z
    virtual long Load(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
    virtual long MarshalInterface(IStream *, _GUID const &, void *, unsigned long, void *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PictSetSize@CPicture@@QEAAJXZ
    long PictSetSize();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PictureChanged@CPicture@@UEAAJXZ
    virtual long PictureChanged();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CPicture@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CPicture@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseMarshalData@CPicture@@UEAAJPEAUIStream@@@Z
    virtual long ReleaseMarshalData(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Render@CPicture@@UEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z
    virtual long Render(HDC__*, long, long, long, long, long, long, long, long, tagRECT const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RenderBitmap@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z
    long RenderBitmap(HDC__*, long, long, long, long, long, long, long, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RenderIcon@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJ@Z
    long RenderIcon(HDC__*, long, long, long, long, long, long, long, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RenderMetafile@CPicture@@QEAAJPEAUHDC__@@JJJJJJJJPEBUtagRECT@@@Z
    long RenderMetafile(HDC__*, long, long, long, long, long, long, long, long, tagRECT const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CPicture@@UEAAJPEAUIStream@@H@Z
    virtual long Save(IStream *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SaveAsFile@CPicture@@UEAAJPEAUIStream@@HPEAJ@Z
    virtual long SaveAsFile(IStream *, int, long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SaveHeader@CPicture@@QEAAJPEAUIStream@@PEAJ@Z
    long SaveHeader(IStream *, long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SaveOriginal@CPicture@@QEAAJPEAUIStream@@PEAJ@Z
    long SaveOriginal(IStream *, long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SavePicture@CPicture@@QEAAJPEAUIStream@@HHPEAJ@Z
    long SavePicture(IStream *, int, int, long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEAI@Z
    virtual long SelectPicture(HDC__*, HDC__* *, unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SelectPicture@CPicture@@UEAAJPEAUHDC__@@PEAPEAU2@PEA_K@Z
    virtual long SelectPicture(HDC__*, HDC__* *, uint64_t *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnmarshalInterface@CPicture@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
    virtual long UnmarshalInterface(IStream *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Attributes@CPicture@@UEAAJPEAK@Z
    virtual long get_Attributes(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_CurDC@CPicture@@UEAAJPEAPEAUHDC__@@@Z
    virtual long get_CurDC(HDC__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Handle@CPicture@@UEAAJPEA_K@Z
    virtual long get_Handle(uint64_t *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Handle@CPicture@@UEAAJPEAI@Z
    virtual long get_Handle(unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Height@CPicture@@UEAAJPEAJ@Z
    virtual long get_Height(long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_KeepOriginalFormat@CPicture@@UEAAJPEAH@Z
    virtual long get_KeepOriginalFormat(int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Mask@CPicture@@QEAAJPEAI@Z
    long get_Mask(unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Type@CPicture@@UEAAJPEAF@Z
    virtual long get_Type(short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Width@CPicture@@UEAAJPEAJ@Z
    virtual long get_Width(long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_hPal@CPicture@@UEAAJPEAI@Z
    virtual long get_hPal(unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_hPal@CPicture@@UEAAJPEA_K@Z
    virtual long get_hPal(uint64_t *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?put_KeepOriginalFormat@CPicture@@UEAAJH@Z
    virtual long put_KeepOriginalFormat(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?set_hPal@CPicture@@UEAAJI@Z
    virtual long set_hPal(unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?set_hPal@CPicture@@UEAAJ_K@Z
    virtual long set_hPal(uint64_t);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CPicture@@QEAA@XZ
    ~CPicture();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CleanStack@CPicture@@AEAAXXZ
    void CleanStack();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PopDc@CPicture@@AEAAHXZ
    int PopDc();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PushDc@CPicture@@AEAAHXZ
    int PushDc();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ScalePictExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z
    void ScalePictExt(HDC__*, int, int, int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ScaleRectExt@CPicture@@AEAAXPEAUHDC__@@HHHH@Z
    void ScaleRectExt(HDC__*, int, int, int, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetPictExt@CPicture@@AEAAXPEAUHDC__@@HH@Z
    void SetPictExt(HDC__*, int, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetPictOrg@CPicture@@AEAAXPEAUHDC__@@HHH@Z
    void SetPictOrg(HDC__*, int, int, int);
};
