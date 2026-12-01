#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 39 member(s).
class CClipDataObject {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CClipDataObject@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CacheDataPointer@CClipDataObject@@QEAA?AV?$ComPtr@VClipboardDataObjectTask@@@WRL@Microsoft@@XZ
    WindissectOpaque CacheDataPointer();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CClipDataObject@@SAJPEAUFORMATETCDATAARRAY@@W4CreateClipDataObjectOptions@@PEAPEAUIDataObject@@@Z
    static long Create(FORMATETCDATAARRAY *, int, IDataObject * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DAdvise@CClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z
    virtual long DAdvise(tagFORMATETC *, unsigned long, IAdviseSink *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DUnadvise@CClipDataObject@@UEAAJK@Z
    virtual long DUnadvise(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumDAdvise@CClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long EnumDAdvise(IEnumSTATDATA * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumFormatEtc@CClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z
    virtual long EnumFormatEtc(unsigned long, IEnumFORMATETC * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCanonicalFormatEtc@CClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z
    virtual long GetCanonicalFormatEtc(tagFORMATETC *, tagFORMATETC *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataHere@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetDataHere(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetInnerDataObject@CClipDataObject@@UEAAJPEAPEAUIDataObject@@PEAPEAUIClipboardTaskCompletion@@@Z
    virtual long GetInnerDataObject(IDataObject * *, IClipboardTaskCompletion * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryGetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z
    virtual long QueryGetData(tagFORMATETC *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryGetDataEx@CClipDataObject@@UEAAJPEAUtagFORMATETC@@H@Z
    virtual long QueryGetDataEx(tagFORMATETC *, int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CClipDataObject@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetData@CClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z
    virtual long SetData(tagFORMATETC *, tagSTGMEDIUM *, int);
protected:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CClipDataObject@@IEAA@PEAUFORMATETCDATAARRAY@@_N1@Z
    CClipDataObject(FORMATETCDATAARRAY *, bool, bool);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CClipDataObject@@IEAA@XZ
    CClipDataObject();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataHereImpl@CClipDataObject@@IEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@_N@Z
    long GetDataHereImpl(tagFORMATETC *, tagSTGMEDIUM *, bool);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CClipDataObject@@MEAA@XZ
    virtual ~CClipDataObject();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeResources@CClipDataObject@@AEAAXW4FreeResourcesFlags@@@Z
    void FreeResources(int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAndTranslateOle1@CClipDataObject@@AEAAJIPEAPEAG00PEAPEAD@Z
    long GetAndTranslateOle1(unsigned int, unsigned short * *, unsigned short * *, unsigned short * *, char * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetEmbedSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z
    long GetEmbedSourceFromOle1(tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetEmbeddedObjectFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z
    long GetEmbeddedObjectFromOle1(tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetFormatEtcDataArray@CClipDataObject@@AEAAJXZ
    long GetFormatEtcDataArray();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetLinkSourceFromOle1@CClipDataObject@@AEAAJPEAUtagSTGMEDIUM@@@Z
    long GetLinkSourceFromOle1(tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetObjectDescriptorFromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z
    long GetObjectDescriptorFromOle1(unsigned int, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOle2FromOle1@CClipDataObject@@AEAAJIPEAUtagSTGMEDIUM@@@Z
    long GetOle2FromOle1(unsigned int, tagSTGMEDIUM *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InternalAddRef@CClipDataObject@@AEAAKXZ
    unsigned long InternalAddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InternalRelease@CClipDataObject@@AEAAKXZ
    unsigned long InternalRelease();
    // Category: Method | Source: PDB Internal
    // Symbol: ?MatchFormatetc@CClipDataObject@@AEAA?AW4FormatMatchFlag@@PEAUtagFORMATETC@@HPEAW4tagTYMED@@H@Z
    int MatchFormatetc(tagFORMATETC *, int, int *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleGetClipboardData@CClipDataObject@@AEAAJIPEAPEAX@Z
    long OleGetClipboardData(unsigned int, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleIsClipboardFormatAvailable@CClipDataObject@@AEAAHI@Z
    int OleIsClipboardFormatAvailable(unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnPastingData@CClipDataObject@@AEAAXPEBUtagSTGMEDIUM@@QEAUtagFORMATETC@@@Z
    void OnPastingData(tagSTGMEDIUM const *, tagFORMATETC * const);
};
