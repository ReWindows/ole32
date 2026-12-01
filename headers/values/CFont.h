#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 81 member(s).
class CFont {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CFont@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddRefHfont@CFont@@UEAAJPEAUHFONT__@@@Z
    virtual long AddRefHfont(HFONT__*);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CFont@@QEAA@XZ
    CFont();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ChkName@CFont@@QEAAJPEAG@Z
    long ChkName(unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CFont@@UEAAJPEAPEAUIFont@@@Z
    virtual long Clone(IFont * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateMatchingFont@CFont@@QEAAJPEAPEAUHFONT__@@@Z
    long CreateMatchingFont(HFONT__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DAdvise@CFont@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z
    virtual long DAdvise(tagFORMATETC *, unsigned long, IAdviseSink *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DUnadvise@CFont@@UEAAJK@Z
    virtual long DUnadvise(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DiscardFont@CFont@@QEAAJHJ@Z
    long DiscardFont(int, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumConnectionPoints@CFont@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z
    virtual long EnumConnectionPoints(IEnumConnectionPoints * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumDAdvise@CFont@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long EnumDAdvise(IEnumSTATDATA * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumFormatEtc@CFont@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z
    virtual long EnumFormatEtc(unsigned long, IEnumFORMATETC * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindConnectionPoint@CFont@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z
    virtual long FindConnectionPoint(_GUID const &, IConnectionPoint * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindMatchingFont@CFont@@QEAAJPEAH@Z
    long FindMatchingFont(int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCanonicalFormatEtc@CFont@@UEAAJPEAUtagFORMATETC@@0@Z
    virtual long GetCanonicalFormatEtc(tagFORMATETC *, tagFORMATETC *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClassID@CFont@@UEAAJPEAU_GUID@@@Z
    virtual long GetClassID(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataHere@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetDataHere(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIDsOfNames@CFont@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
    virtual long GetIDsOfNames(_GUID const &, unsigned short * *, unsigned int, unsigned long, long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z
    long GetPropsetData(tagFORMATETC *, tagSTGMEDIUM *, _GUID const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSizeMax@CFont@@UEAAJPEAT_ULARGE_INTEGER@@@Z
    virtual long GetSizeMax(_ULARGE_INTEGER *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTypeInfo@CFont@@UEAAJIKPEAPEAUITypeInfo@@@Z
    virtual long GetTypeInfo(unsigned int, unsigned long, ITypeInfo * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTypeInfoCount@CFont@@UEAAJPEAI@Z
    virtual long GetTypeInfoCount(unsigned int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Hdc@CFont@@QEAAPEAUHDC__@@XZ
    HDC__* Hdc();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitFontObject@CFont@@SAJXZ
    static long InitFontObject();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitNew@CFont@@UEAAJXZ
    virtual long InitNew();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Invoke@CFont@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
    virtual long Invoke(long, _GUID const &, unsigned long, unsigned short, tagDISPPARAMS *, tagVARIANT *, tagEXCEPINFO *, unsigned int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsDirty@CFont@@UEAAJXZ
    virtual long IsDirty();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEqual@CFont@@UEAAJPEAUIFont@@@Z
    virtual long IsEqual(IFont *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CFont@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
    virtual long Load(IPropertyBag *, IErrorLog *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CFont@@UEAAJPEAUIStream@@@Z
    virtual long Load(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?NewFcr@CFont@@QEAAJPEAH@Z
    long NewFcr(int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryFontInfo@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z
    long QueryFontInfo(HFONT__*, tagTEXTMETRICW *, unsigned short * const);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryGetData@CFont@@UEAAJPEAUtagFORMATETC@@@Z
    virtual long QueryGetData(tagFORMATETC *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CFont@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryTextMetrics@CFont@@UEAAJPEAUtagTEXTMETRICW@@@Z
    virtual long QueryTextMetrics(tagTEXTMETRICW *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CFont@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseHfont@CFont@@UEAAJPEAUHFONT__@@@Z
    virtual long ReleaseHfont(HFONT__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CFont@@UEAAJPEAUIPropertyBag@@HH@Z
    virtual long Save(IPropertyBag *, int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CFont@@UEAAJPEAUIStream@@H@Z
    virtual long Save(IStream *, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetData@CFont@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z
    virtual long SetData(tagFORMATETC *, tagSTGMEDIUM *, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetHdc@CFont@@UEAAJPEAUHDC__@@@Z
    virtual long SetHdc(HDC__*);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetPropsetData@CFont@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@AEBU_GUID@@@Z
    long SetPropsetData(tagFORMATETC *, tagSTGMEDIUM *, _GUID const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetRatio@CFont@@UEAAJJJ@Z
    virtual long SetRatio(long, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UninitFontObject@CFont@@SAJXZ
    static long UninitFontObject();
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateFont@CFont@@QEAAJXZ
    long UpdateFont();
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateFr@CFont@@QEAAJPEAUHFONT__@@PEAUtagTEXTMETRICW@@QEAG@Z
    long UpdateFr(HFONT__*, tagTEXTMETRICW *, unsigned short * const);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Bold@CFont@@UEAAJPEAH@Z
    virtual long get_Bold(int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Charset@CFont@@UEAAJPEAF@Z
    virtual long get_Charset(short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Italic@CFont@@UEAAJPEAH@Z
    virtual long get_Italic(int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Name@CFont@@UEAAJPEAPEAG@Z
    virtual long get_Name(unsigned short * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Size@CFont@@UEAAJPEATtagCY@@@Z
    virtual long get_Size(tagCY *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Strikethrough@CFont@@UEAAJPEAH@Z
    virtual long get_Strikethrough(int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Underline@CFont@@UEAAJPEAH@Z
    virtual long get_Underline(int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Weight@CFont@@UEAAJPEAF@Z
    virtual long get_Weight(short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_hFont@CFont@@UEAAJPEAPEAUHFONT__@@@Z
    virtual long get_hFont(HFONT__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?put_Bold@CFont@@UEAAJH@Z
    virtual long put_Bold(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?put_Charset@CFont@@UEAAJF@Z
    virtual long put_Charset(short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?put_Italic@CFont@@UEAAJH@Z
    virtual long put_Italic(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?put_Name@CFont@@UEAAJPEAG@Z
    virtual long put_Name(unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?put_Size@CFont@@UEAAJTtagCY@@@Z
    virtual long put_Size(tagCY);
    // Category: Method | Source: PDB Internal
    // Symbol: ?put_Strikethrough@CFont@@UEAAJH@Z
    virtual long put_Strikethrough(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?put_Underline@CFont@@UEAAJH@Z
    virtual long put_Underline(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?put_Weight@CFont@@UEAAJF@Z
    virtual long put_Weight(short);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CFont@@QEAA@XZ
    ~CFont();
};
