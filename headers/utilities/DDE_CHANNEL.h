#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 34 member(s).
class DDE_CHANNEL {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@DDE_CHANNEL@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Cancel@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z
    virtual long Cancel(tagRPCOLEMESSAGE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ContextInvoke@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIRpcStubBuffer@@PEAUtagIPIDEntry@@PEAK@Z
    virtual long ContextInvoke(tagRPCOLEMESSAGE *, IRpcStubBuffer *, tagIPIDEntry *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z
    virtual long FreeBuffer(tagRPCOLEMESSAGE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBuffer@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z
    virtual long GetBuffer(tagRPCOLEMESSAGE *, _GUID const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBuffer2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z
    virtual long GetBuffer2(tagRPCOLEMESSAGE *, _GUID const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCallContext@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@PEAPEAX@Z
    virtual long GetCallContext(tagRPCOLEMESSAGE *, _GUID const &, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDestCtx@DDE_CHANNEL@@UEAAJPEAKPEAPEAX@Z
    virtual long GetDestCtx(unsigned long *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDestCtxEx@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAKPEAPEAX@Z
    virtual long GetDestCtxEx(tagRPCOLEMESSAGE *, unsigned long *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetProtocolVersion@DDE_CHANNEL@@UEAAJPEAK@Z
    virtual long GetProtocolVersion(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetState@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long GetState(tagRPCOLEMESSAGE *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsConnected@DDE_CHANNEL@@UEAAJXZ
    virtual long IsConnected();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@DDE_CHANNEL@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z
    virtual long Receive(tagRPCOLEMESSAGE *, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Receive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long Receive(tagRPCOLEMESSAGE *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Receive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@KPEAK@Z
    virtual long Receive2(tagRPCOLEMESSAGE *, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterAsync@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUIAsyncManager@@@Z
    virtual long RegisterAsync(tagRPCOLEMESSAGE *, IAsyncManager *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@DDE_CHANNEL@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseReference@DDE_CHANNEL@@QEAAKXZ
    unsigned long ReleaseReference();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long Send(tagRPCOLEMESSAGE *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Send@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAUISynchronize@@PEAK@Z
    virtual long Send(tagRPCOLEMESSAGE *, ISynchronize *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Send2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long Send2(tagRPCOLEMESSAGE *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendReceive@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long SendReceive(tagRPCOLEMESSAGE *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendReceive2@DDE_CHANNEL@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long SendReceive2(tagRPCOLEMESSAGE *, unsigned long *);
};
