#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 7 member(s).
class CHashTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Cleanup@CHashTable@@UEAAXP6AXPEAUSHashChain@@@Z@Z
    virtual void Cleanup(void ( *)(SHashChain *));
    // Category: Method | Source: PDB Internal
    // Symbol: ?CleanupAndInvalidate@CHashTable@@UEAAXP6AXPEAUSHashChain@@@Z@Z
    virtual void CleanupAndInvalidate(void ( *)(SHashChain *));
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumAndRemove@CHashTable@@UEAAHP6AHPEAUSHashChain@@PEAX@Z1PEAKPEAPEAX@Z
    virtual int EnumAndRemove(int ( *)(SHashChain *, void *), void *, unsigned long *, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCOleStaticMutexSem@@@Z
    virtual void Initialize(SHashChain *, COleStaticMutexSem *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CHashTable@@UEAAXPEAUSHashChain@@PEAVCRWLock@@@Z
    virtual void Initialize(SHashChain *, CRWLock *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsValid@CHashTable@@UEBAHXZ
    virtual int IsValid() const;
protected:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lookup@CHashTable@@IEAAPEAUSHashChain@@KPEBX@Z
    SHashChain * Lookup(unsigned long, void const *);
};
