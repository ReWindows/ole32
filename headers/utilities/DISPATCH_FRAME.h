#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 9 member(s).
class DISPATCH_FRAME {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DISPATCH_FRAME@@QEAA@PEAUIUnknown@@KPEAXPEAULEGACY_INTERCEPTOR@@@Z
    DISPATCH_FRAME(IUnknown *, unsigned long, void *, LEGACY_INTERCEPTOR *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIIDAndMethod@DISPATCH_FRAME@@UEAAJPEAU_GUID@@PEAK@Z
    virtual long GetIIDAndMethod(_GUID *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z
    virtual long GetParam(unsigned long, tagVARIANT *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetParamInfo@DISPATCH_FRAME@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z
    virtual long GetParamInfo(unsigned long, __MIDL_ICallFrame_0002*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Invoke@DISPATCH_FRAME@@QEAAJPEAX@Z
    long Invoke(void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetParam@DISPATCH_FRAME@@UEAAJKPEAUtagVARIANT@@@Z
    virtual long SetParam(unsigned long, tagVARIANT *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkFrame@DISPATCH_FRAME@@UEAAJKPEAUICallFrameWalker@@@Z
    virtual long WalkFrame(unsigned long, ICallFrameWalker *);
};
