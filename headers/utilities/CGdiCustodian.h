#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 8 member(s).
class CGdiCustodian {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddObj@CGdiCustodian@@QEAAJPEAX@Z
    long AddObj(void *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CGdiCustodian@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CGdiCustodian@@SAJPEAPEAV1@@Z
    static long Create(CGdiCustodian * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CGdiCustodian@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CGdiCustodian@@UEAAKXZ
    virtual unsigned long Release();
private:
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CGdiCustodian@@EEAA@XZ
    virtual ~CGdiCustodian();
};
