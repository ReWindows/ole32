#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 13 member(s).
class DISPATCH_SERVER_FRAME {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Copy@DISPATCH_SERVER_FRAME@@UEAAJW4__MIDL_ICallFrame_0003@@PEAUICallFrameWalker@@PEAPEAUICallFrame@@@Z
    virtual long Copy(int, ICallFrameWalker *, ICallFrame * *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DISPATCH_SERVER_FRAME@@QEAA@PEAUIUnknown@@KPEAXPEAULEGACY_INTERCEPTOR@@@Z
    DISPATCH_SERVER_FRAME(IUnknown *, unsigned long, void *, LEGACY_INTERCEPTOR *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Free@DISPATCH_SERVER_FRAME@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z
    virtual long Free(ICallFrame *, ICallFrameWalker *, ICallFrameWalker *, unsigned long, ICallFrameWalker *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeParam@DISPATCH_SERVER_FRAME@@UEAAJKKPEAUICallFrameWalker@@K@Z
    virtual long FreeParam(unsigned long, unsigned long, ICallFrameWalker *, unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMarshalSizeMax@DISPATCH_SERVER_FRAME@@UEAAJPEAU__MIDL_ICallFrame_0004@@W4tagMSHLFLAGS@@PEAK@Z
    virtual long GetMarshalSizeMax(__MIDL_ICallFrame_0004*, int, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Invoke@DISPATCH_SERVER_FRAME@@UEAAJPEAXZZ
    virtual long Invoke(void *, ...);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Marshal@DISPATCH_SERVER_FRAME@@UEAAJPEAU__MIDL_ICallFrame_0004@@W4tagMSHLFLAGS@@PEAXKPEAK33@Z
    virtual long Marshal(__MIDL_ICallFrame_0004*, int, void *, unsigned long, unsigned long *, unsigned long *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseMarshalData@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z
    virtual long ReleaseMarshalData(void *, unsigned long, unsigned long, unsigned long, __MIDL_ICallFrame_0004*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StubPostCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ
    long StubPostCheck();
    // Category: Method | Source: PDB Internal
    // Symbol: ?StubPreCheck@DISPATCH_SERVER_FRAME@@QEAAJXZ
    long StubPreCheck();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unmarshal@DISPATCH_SERVER_FRAME@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z
    virtual long Unmarshal(void *, unsigned long, unsigned long, __MIDL_ICallFrame_0004*, unsigned long *);
};
