#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 20 member(s).
class CBrokeredClipDataObject {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CBrokeredClipDataObject@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CBrokeredClipDataObject@@SAJPEAUIDataObject@@K_NPEAPEAXPEAPEAU2@@Z
    static long Create(IDataObject *, unsigned long, bool, void * *, IDataObject * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DAdvise@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z
    virtual long DAdvise(tagFORMATETC *, unsigned long, IAdviseSink *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DUnadvise@CBrokeredClipDataObject@@UEAAJK@Z
    virtual long DUnadvise(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DynamicCastToSelf@CBrokeredClipDataObject@@SA?AV?$ComPtr@VCBrokeredClipDataObject@@@WRL@Microsoft@@PEAUIDataObject@@@Z
    static WindissectOpaque DynamicCastToSelf(IDataObject *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumDAdvise@CBrokeredClipDataObject@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long EnumDAdvise(IEnumSTATDATA * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumFormatEtc@CBrokeredClipDataObject@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z
    virtual long EnumFormatEtc(unsigned long, IEnumFORMATETC * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCanonicalFormatEtc@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@0@Z
    virtual long GetCanonicalFormatEtc(tagFORMATETC *, tagFORMATETC *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataHere@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetDataHere(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InvokeAsClipboard@CBrokeredClipDataObject@@UEAAJPEAUIRunAsClipboard@@@Z
    virtual long InvokeAsClipboard(IRunAsClipboard *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryGetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@@Z
    virtual long QueryGetData(tagFORMATETC *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CBrokeredClipDataObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CBrokeredClipDataObject@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetData@CBrokeredClipDataObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z
    virtual long SetData(tagFORMATETC *, tagSTGMEDIUM *, int);
private:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CBrokeredClipDataObject@@AEAA@PEAUIDataObject@@K_NPEAPEAX@Z
    CBrokeredClipDataObject(IDataObject *, unsigned long, bool, void * *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CBrokeredClipDataObject@@AEAA@XZ
    ~CBrokeredClipDataObject();
};
