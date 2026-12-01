#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 38 member(s).
class CDdeObject {
public:
    class CDataObjectImpl;
    class COleItemContainerImpl;
    class COleObjectImpl;
    class CPersistStgImpl;
    class CProxyManagerImpl;
    class CRpcStubBufferImpl;
    class CUnknownImpl;
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocDdeChannel@CDdeObject@@QEAAHPEAPEAVDDE_CHANNEL@@H@Z
    int AllocDdeChannel(DDE_CHANNEL * *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CDdeObject@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@KGPEAGPEAPEAV1@H@Z
    static IUnknown * Create(IUnknown *, _GUID const &, unsigned long, unsigned short, unsigned short *, CDdeObject * *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitSysConv@CDdeObject@@QEAAHXZ
    int InitSysConv();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OleCallBack@CDdeObject@@QEAAJHPEAVDDE_CHANNEL@@@Z
    long OleCallBack(int, DDE_CHANNEL *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnAck@CDdeObject@@QEAAHPEAVDDE_CHANNEL@@_J@Z
    int OnAck(DDE_CHANNEL *, int64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnData@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z
    long OnData(DDE_CHANNEL *, void *, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnDataAvailable@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAXG@Z
    long OnDataAvailable(DDE_CHANNEL *, void *, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnInitAck@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@PEAUHWND__@@@Z
    void OnInitAck(DDE_CHANNEL *, HWND__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnTerminate@CDdeObject@@QEAAJPEAVDDE_CHANNEL@@PEAUHWND__@@@Z
    long OnTerminate(DDE_CHANNEL *, HWND__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnTimer@CDdeObject@@QEAAXPEAVDDE_CHANNEL@@@Z
    void OnTimer(DDE_CHANNEL *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendOnDataChange@CDdeObject@@QEAAJH@Z
    long SendOnDataChange(int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetTopic@CDdeObject@@QEAAXG@Z
    void SetTopic(unsigned short);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AdviseOn@CDdeObject@@AEAAJGH@Z
    long AdviseOn(unsigned short, int);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CDdeObject@@AEAA@PEAUIUnknown@@@Z
    CDdeObject(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CanCallBack@CDdeObject@@AEAAHPEAH@Z
    int CanCallBack(int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ChangeTopic@CDdeObject@@AEAAJPEAD@Z
    long ChangeTopic(char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeclareVisibility@CDdeObject@@AEAAJHH@Z
    long DeclareVisibility(int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteChannel@CDdeObject@@AEAAXPEAVDDE_CHANNEL@@@Z
    void DeleteChannel(DDE_CHANNEL *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DocumentLevelConnect@CDdeObject@@AEAAJPEAUIBindCtx@@@Z
    long DocumentLevelConnect(IBindCtx *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Execute@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAXHHH@Z
    long Execute(DDE_CHANNEL *, void *, int, int, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsFormatAvailable@CDdeObject@@AEAAJPEAUtagFORMATETC@@@Z
    long IsFormatAvailable(tagFORMATETC *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?KeepData@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEAX@Z
    long KeepData(DDE_CHANNEL *, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LaunchApp@CDdeObject@@AEAAHXZ
    int LaunchApp();
    // Category: Method | Source: PDB Internal
    // Symbol: ?MaybeUnlaunchApp@CDdeObject@@AEAAJXZ
    long MaybeUnlaunchApp();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Poke@CDdeObject@@AEAAJGPEAX@Z
    long Poke(unsigned short, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PostSysCommand@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@PEBDHH@Z
    long PostSysCommand(DDE_CHANNEL *, char const *, int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RequestData@CDdeObject@@AEAAJG@Z
    long RequestData(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CDdeObject@@AEAAJPEAUIStorage@@@Z
    long Save(IStorage *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendMsgAndWaitForReply@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@HG_JHHHH@Z
    long SendMsgAndWaitForReply(DDE_CHANNEL *, int, unsigned short, int64_t, int, int, int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendOnClose@CDdeObject@@AEAAJXZ
    long SendOnClose();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetTargetDevice@CDdeObject@@AEAAJPEBUtagDVTARGETDEVICE@@@Z
    long SetTargetDevice(tagDVTARGETDEVICE const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TermConv@CDdeObject@@AEAAJPEAVDDE_CHANNEL@@H@Z
    long TermConv(DDE_CHANNEL *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnAdviseOn@CDdeObject@@AEAAJGH@Z
    long UnAdviseOn(unsigned short, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnlaunchApp@CDdeObject@@AEAAJXZ
    long UnlaunchApp();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Update@CDdeObject@@AEAAJH@Z
    long Update(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateAdviseCounts@CDdeObject@@AEAAJGHH@Z
    long UpdateAdviseCounts(unsigned short, int, int);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CDdeObject@@AEAA@XZ
    ~CDdeObject();
};
