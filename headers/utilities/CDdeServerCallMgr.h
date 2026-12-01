#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 43 member(s).
class CDdeServerCallMgr {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CDdeServerCallMgr@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Cancel@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z
    virtual long Cancel(tagRPCOLEMESSAGE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Connect@CDdeServerCallMgr@@UEAAJPEAUIUnknown@@@Z
    virtual long Connect(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ContextInvoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z
    virtual long ContextInvoke(tagRPCOLEMESSAGE *, IRpcStubBuffer *, tagIPIDEntry *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CountRefs@CDdeServerCallMgr@@UEAAKXZ
    virtual unsigned long CountRefs();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DebugServerQueryInterface@CDdeServerCallMgr@@UEAAJPEAPEAX@Z
    virtual long DebugServerQueryInterface(void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DebugServerRelease@CDdeServerCallMgr@@UEAAXPEAX@Z
    virtual void DebugServerRelease(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Disconnect@CDdeServerCallMgr@@UEAAXXZ
    virtual void Disconnect();
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z
    virtual long FreeBuffer(tagRPCOLEMESSAGE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBuffer@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z
    virtual long GetBuffer(tagRPCOLEMESSAGE *, _GUID const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBuffer2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z
    virtual long GetBuffer2(tagRPCOLEMESSAGE *, _GUID const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCallContext@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z
    virtual long GetCallContext(tagRPCOLEMESSAGE *, _GUID const &, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDestCtx@CDdeServerCallMgr@@UEAAJPEAKPEAPEAX@Z
    virtual long GetDestCtx(unsigned long *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDestCtxEx@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z
    virtual long GetDestCtxEx(tagRPCOLEMESSAGE *, unsigned long *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetProtocolVersion@CDdeServerCallMgr@@UEAAJPEAK@Z
    virtual long GetProtocolVersion(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetState@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long GetState(tagRPCOLEMESSAGE *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Invoke@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcChannelBuffer@@@Z
    virtual long Invoke(tagRPCOLEMESSAGE *, IRpcChannelBuffer *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsConnected@CDdeServerCallMgr@@UEAAJXZ
    virtual long IsConnected();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsIIDSupported@CDdeServerCallMgr@@UEAAPEAUIRpcStubBuffer@@AEBU_GUID@@@Z
    virtual IRpcStubBuffer * IsIIDSupported(_GUID const &);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CDdeServerCallMgr@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z
    virtual long Receive(tagRPCOLEMESSAGE *, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Receive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long Receive(tagRPCOLEMESSAGE *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Receive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z
    virtual long Receive2(tagRPCOLEMESSAGE *, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterAsync@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z
    virtual long RegisterAsync(tagRPCOLEMESSAGE *, IAsyncManager *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CDdeServerCallMgr@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long Send(tagRPCOLEMESSAGE *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Send@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z
    virtual long Send(tagRPCOLEMESSAGE *, ISynchronize *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Send2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long Send2(tagRPCOLEMESSAGE *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendReceive@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long SendReceive(tagRPCOLEMESSAGE *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendReceive2@CDdeServerCallMgr@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long SendReceive2(tagRPCOLEMESSAGE *, unsigned long *);
};
