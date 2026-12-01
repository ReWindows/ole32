#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class CHashTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Cleanup@CHashTable@@UEAAXP6AXPEAUSHashChain@@@Z@Z
    virtual void Cleanup(void ( *)(SHashChain *));
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumAndRemove@CHashTable@@UEAAHP6AHPEAUSHashChain@@PEAX@Z1PEAKPEAPEAX@Z
    virtual int EnumAndRemove(int ( *)(SHashChain *, void *), void *, unsigned long *, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCOleStaticMutexSem@@@Z
    virtual void Initialize(SHashChain *, COleStaticMutexSem *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCRWLock@@@Z
    virtual void Initialize(SHashChain *, CRWLock *);
protected:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lookup@CHashTable@@IEAAPEAUSHashChain@@KPEBX@Z
    SHashChain * Lookup(unsigned long, void const *);
};
