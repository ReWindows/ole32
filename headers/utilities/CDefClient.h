#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 39 member(s).
class CDefClient {
public:
    class CAdviseSinkImpl;
    class COleClientSiteImpl;
    class CUnknownImpl;
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AdviseData@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z
    long AdviseData(HWND__*, unsigned short, void *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AdviseStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXPEAH@Z
    long AdviseStdItems(HWND__*, unsigned short, void *, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CDefClient@@SAJPEAVCDDEServer@@PEAUIUnknown@@PEAGHHHPEAPEAUHWND__@@@Z
    static long Create(CDDEServer *, IUnknown *, unsigned short *, int, int, int, HWND__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteAdviseInfo@CDefClient@@QEAAXXZ
    void DeleteAdviseInfo();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeleteFromItemsList@CDefClient@@QEAAXPEAUHWND__@@@Z
    void DeleteFromItemsList(HWND__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DestroyInstance@CDefClient@@QEAAJXZ
    long DestroyInstance();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DoInitNew@CDefClient@@QEAAJXZ
    long DoInitNew();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DoOle20Advise@CDefClient@@QEAAJW4OLE_NOTIFICATION@@G@Z
    long DoOle20Advise(int, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DoOle20UnAdviseAll@CDefClient@@QEAAJXZ
    long DoOle20UnAdviseAll();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DocDoVerbItem@CDefClient@@QEAAJPEADGHH@Z
    long DocDoVerbItem(char *, unsigned short, int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DocExecute@CDefClient@@QEAAJPEAX@Z
    long DocExecute(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DocShowItem@CDefClient@@QEAAJPEADH@Z
    long DocShowItem(char *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?NoItemConnections@CDefClient@@QEAAJXZ
    long NoItemConnections();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PokeData@CDefClient@@QEAAJPEAUHWND__@@GPEAX@Z
    long PokeData(HWND__*, unsigned short, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PokeStdItems@CDefClient@@QEAAJPEAUHWND__@@GPEAXH@Z
    long PokeStdItems(HWND__*, unsigned short, void *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseAllItems@CDefClient@@QEAAXXZ
    void ReleaseAllItems();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseObjPtrs@CDefClient@@QEAAJXZ
    long ReleaseObjPtrs();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RequestData@CDefClient@@QEAAJPEAUHWND__@@GGPEAPEAX@Z
    long RequestData(HWND__*, unsigned short, unsigned short, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Revoke@CDefClient@@QEAAJH@Z
    long Revoke(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendExecuteAck@CDefClient@@QEAAXJ@Z
    void SendExecuteAck(long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetClientSite@CDefClient@@QEAAJXZ
    long SetClientSite();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Terminate@CDefClient@@QEAAJPEAUHWND__@@0@Z
    long Terminate(HWND__*, HWND__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnAdviseData@CDefClient@@QEAAJPEAUHWND__@@G@Z
    long UnAdviseData(HWND__*, unsigned short);
private:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CDefClient@@AEAA@PEAUIUnknown@@@Z
    CDefClient(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindItem@CDefClient@@AEAAJPEAGPEAPEAV1@@Z
    long FindItem(unsigned short *, CDefClient * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetData@CDefClient@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    long GetData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsFormatAvailable@CDefClient@@AEAAHG@Z
    int IsFormatAvailable(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ItemCallBack@CDefClient@@AEAAJHPEAG@Z
    long ItemCallBack(int, unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterItem@CDefClient@@AEAAJPEAGPEAPEAV1@H@Z
    long RegisterItem(unsigned short *, CDefClient * *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SearchItem@CDefClient@@AEAAPEAV1@PEAG@Z
    CDefClient * SearchItem(unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendDataMsg@CDefClient@@AEAAHG@Z
    int SendDataMsg(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendDataMsg1@CDefClient@@AEAAHPEAXG@Z
    int SendDataMsg1(void *, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendDevInfo@CDefClient@@AEAAXPEAUHWND__@@@Z
    void SendDevInfo(HWND__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendRenameMsgs@CDefClient@@AEAAXPEAX@Z
    void SendRenameMsgs(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendTerminateMsg@CDefClient@@AEAAXXZ
    void SendTerminateMsg();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetStdInfo@CDefClient@@AEAAJPEAUHWND__@@PEAGPEAX@Z
    long SetStdInfo(HWND__*, unsigned short *, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TerminateNonRenameClients@CDefClient@@AEAAXPEAV1@@Z
    void TerminateNonRenameClients(CDefClient *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CDefClient@@AEAA@XZ
    ~CDefClient();
};
