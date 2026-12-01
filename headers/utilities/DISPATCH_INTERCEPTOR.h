#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 9 member(s).
class DISPATCH_INTERCEPTOR {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DISPATCH_INTERCEPTOR@@QEAA@PEAUIUnknown@@@Z
    DISPATCH_INTERCEPTOR(IUnknown *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStackSize@DISPATCH_INTERCEPTOR@@UEAAJKPEAK@Z
    virtual long GetStackSize(unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerQueryInterface@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long InnerQueryInterface(_GUID const &, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetAsBaseFor@DISPATCH_INTERCEPTOR@@UEAAJPEAUMD_INTERFACE@@PEAH@Z
    virtual long SetAsBaseFor(MD_INTERFACE *, int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetIID@DISPATCH_INTERCEPTOR@@UEAAJAEBU_GUID@@@Z
    virtual long SetIID(_GUID const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unmarshal@DISPATCH_INTERCEPTOR@@UEAAJKPEAXKHKPEAU__MIDL_ICallFrame_0004@@PEAKPEAPEAUICallFrame@@@Z
    virtual long Unmarshal(unsigned long, void *, unsigned long, int, unsigned long, __MIDL_ICallFrame_0004*, unsigned long *, ICallFrame * *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1DISPATCH_INTERCEPTOR@@UEAA@XZ
    virtual ~DISPATCH_INTERCEPTOR();
};
