#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 29 member(s).
class OleClipboardTracing {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipClientDataWrapper_GetData@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@V?$ComPtr@UIClipboardTaskCompletion@@@56@@Z
    static void CClipClientDataWrapper_GetData(long, tagFORMATETC *, tagSTGMEDIUM *, WindissectOpaque, WindissectOpaque);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipClientDataWrapper_GetDataHere@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@V?$ComPtr@UIClipboardTaskCompletion@@@56@@Z
    static void CClipClientDataWrapper_GetDataHere(long, tagFORMATETC *, tagSTGMEDIUM *, WindissectOpaque, WindissectOpaque);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipClientDataWrapper_InnerClipDataQueryInterface@OleClipboardTracing@@SAXJAEBU_GUID@@PEAPEAXV?$ComPtr@UIDataObject@@@WRL@Microsoft@@V?$ComPtr@UIClipboardTaskCompletion@@@45@@Z
    static void CClipClientDataWrapper_InnerClipDataQueryInterface(long, _GUID const &, void * *, WindissectOpaque, WindissectOpaque);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_CacheDataPointerEtw@OleClipboardTracing@@SAXJPEAUIDataObject@@PEAVClipboardDataObjectTask@@@Z
    static void CClipDataObject_CacheDataPointerEtw(long, IDataObject *, ClipboardDataObjectTask *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_Create@OleClipboardTracing@@SAXJPEAUFORMATETCDATAARRAY@@W4CreateClipDataObjectOptions@@PEAPEAUIDataObject@@@Z
    static void CClipDataObject_Create(long, FORMATETCDATAARRAY *, int, IDataObject * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_EnumFormatEtcEtw@OleClipboardTracing@@SAXJKPEAPEAUIEnumFORMATETC@@@Z
    static void CClipDataObject_EnumFormatEtcEtw(long, unsigned long, IEnumFORMATETC * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_GetCanonicalFormatEtc@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@0@Z
    static void CClipDataObject_GetCanonicalFormatEtc(long, tagFORMATETC *, tagFORMATETC *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_GetData@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@W4FormatMatchFlag@@PEAUIDataObject@@PEAVClipboardDataObjectTask@@@Z
    static void CClipDataObject_GetData(long, tagFORMATETC *, tagSTGMEDIUM *, int, IDataObject *, ClipboardDataObjectTask *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_GetDataHereImpl@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@_NW4FormatMatchFlag@@PEAUIDataObject@@PEAVClipboardDataObjectTask@@@Z
    static void CClipDataObject_GetDataHereImpl(long, tagFORMATETC *, tagSTGMEDIUM *, bool, int, IDataObject *, ClipboardDataObjectTask *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_MatchFormatetcEtw@OleClipboardTracing@@SAXW4FormatMatchFlag@@PEAUtagFORMATETC@@HPEAW4tagTYMED@@@Z
    static void CClipDataObject_MatchFormatetcEtw(int, tagFORMATETC *, int, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_QueryGetDataEtw@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@W4FormatMatchFlag@@@Z
    static void CClipDataObject_QueryGetDataEtw(long, tagFORMATETC *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_SetData@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@PEAVClipboardDataObjectTask@@@Z
    static void CClipDataObject_SetData(long, tagFORMATETC *, tagSTGMEDIUM *, int, IDataObject *, ClipboardDataObjectTask *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipboardBroker_FlushClipboardEtw@OleClipboardTracing@@SAXJ@Z
    static void CClipboardBroker_FlushClipboardEtw(long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipboardBroker_GetClipboardEtw@OleClipboardTracing@@SAXJPEAPEAUIDataObject@@PEAK@Z
    static void CClipboardBroker_GetClipboardEtw(long, IDataObject * *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipboardBroker_GetExternalReferenceEtw@OleClipboardTracing@@SAXJPEAPEAUIClipboardBroker@@@Z
    static void CClipboardBroker_GetExternalReferenceEtw(long, IClipboardBroker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipboardBroker_IsCurrentClipboardEtw@OleClipboardTracing@@SAXJPEAUIDataObject@@@Z
    static void CClipboardBroker_IsCurrentClipboardEtw(long, IDataObject *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipboardBroker_OleGetSessionClipboardBroker@OleClipboardTracing@@SAXJPEAPEAUIClipboardBroker@@@Z
    static void CClipboardBroker_OleGetSessionClipboardBroker(long, IClipboardBroker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipboardBroker_OleInitClipboardBroker@OleClipboardTracing@@SAXJ@Z
    static void CClipboardBroker_OleInitClipboardBroker(long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipboardBroker_OleRundownClipboardBroker@OleClipboardTracing@@SAXJ@Z
    static void CClipboardBroker_OleRundownClipboardBroker(long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipboardBroker_SetClipboardEtw@OleClipboardTracing@@SAXJPEAUIDataObject@@@Z
    static void CClipboardBroker_SetClipboardEtw(long, IDataObject *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackageClipboardOwnerInternal@OleClipboardTracing@@SAXJPEAUHWND__@@PEAPEBGPEAK@Z
    static void GetPackageClipboardOwnerInternal(long, HWND__*, unsigned short const * *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleFlushClipboard@OleClipboardTracing@@SAXJ_N@Z
    static void OleFlushClipboard(long, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleGetClipboardEtw@OleClipboardTracing@@SAXJPEAPEAUIDataObject@@_N@Z
    static void OleGetClipboardEtw(long, IDataObject * *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleIsCurrentClipboard@OleClipboardTracing@@SAXJPEAUIDataObject@@_N@Z
    static void OleIsCurrentClipboard(long, IDataObject *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleSetClipboard@OleClipboardTracing@@SAXJPEAUIDataObject@@_N@Z
    static void OleSetClipboard(long, IDataObject *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeBrokerDead@OleClipboardTracing@@SAXJJJJ@Z
    static void RuntimeBrokerDead(long, long, long, long);
protected:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Instance@OleClipboardTracing@@KAPEAV1@XZ
    static OleClipboardTracing * Instance();
};
