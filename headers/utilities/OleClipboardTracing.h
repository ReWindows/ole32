#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 19 member(s).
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
    // Symbol: ?CClipDataObject_GetCanonicalFormatEtcEtw@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@0@Z
    static void CClipDataObject_GetCanonicalFormatEtcEtw(long, tagFORMATETC *, tagFORMATETC *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_GetDataEtw@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@W4FormatMatchFlag@@PEAUIDataObject@@PEAVClipboardDataObjectTask@@@Z
    static void CClipDataObject_GetDataEtw(long, tagFORMATETC *, tagSTGMEDIUM *, int, IDataObject *, ClipboardDataObjectTask *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_GetDataHereImplEtw@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@_NW4FormatMatchFlag@@PEAUIDataObject@@PEAVClipboardDataObjectTask@@@Z
    static void CClipDataObject_GetDataHereImplEtw(long, tagFORMATETC *, tagSTGMEDIUM *, bool, int, IDataObject *, ClipboardDataObjectTask *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_MatchFormatetcEtw@OleClipboardTracing@@SAXW4FormatMatchFlag@@PEAUtagFORMATETC@@HPEAW4tagTYMED@@H@Z
    static void CClipDataObject_MatchFormatetcEtw(int, tagFORMATETC *, int, int *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_QueryGetDataEtw@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@W4FormatMatchFlag@@@Z
    static void CClipDataObject_QueryGetDataEtw(long, tagFORMATETC *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CClipDataObject_SetDataEtw@OleClipboardTracing@@SAXJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@PEAVClipboardDataObjectTask@@@Z
    static void CClipDataObject_SetDataEtw(long, tagFORMATETC *, tagSTGMEDIUM *, int, IDataObject *, ClipboardDataObjectTask *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ClipboardBroker_HungBrokerThread@OleClipboardTracing@@SAXJJ@Z
    static void ClipboardBroker_HungBrokerThread(long, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ClipboardBroker_TryFlushClipboardOnShutdown@OleClipboardTracing@@SAXPEBGK@Z
    static void ClipboardBroker_TryFlushClipboardOnShutdown(unsigned short const *, unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPackagedPLMClipboardOwnerInternalEtw@OleClipboardTracing@@SAXJPEAUHWND__@@PEAPEBGPEAK@Z
    static void GetPackagedPLMClipboardOwnerInternalEtw(long, HWND__*, unsigned short const * *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleFlushClipboardEtw@OleClipboardTracing@@SAXJ_N@Z
    static void OleFlushClipboardEtw(long, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleIsCurrentClipboardEtw@OleClipboardTracing@@SAXJPEAUIDataObject@@_N@Z
    static void OleIsCurrentClipboardEtw(long, IDataObject *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleSetClipboardEtw@OleClipboardTracing@@SAXJPEAUIDataObject@@_N@Z
    static void OleSetClipboardEtw(long, IDataObject *, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RuntimeBrokerDeadEtw@OleClipboardTracing@@SAXJJJJ@Z
    static void RuntimeBrokerDeadEtw(long, long, long, long);
};
