#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 10 member(s).
class CBindHost {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CBindHost@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CBindHost@@SAPEAV1@XZ
    static CBindHost * Create();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateMoniker@CBindHost@@UEAAJPEAGPEAUIBindCtx@@PEAPEAUIMoniker@@K@Z
    virtual long CreateMoniker(unsigned short *, IBindCtx *, IMoniker * *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MonikerBindToObject@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z
    virtual long MonikerBindToObject(IMoniker *, IBindCtx *, IBindStatusCallback *, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MonikerBindToStorage@CBindHost@@UEAAJPEAUIMoniker@@PEAUIBindCtx@@PEAUIBindStatusCallback@@AEBU_GUID@@PEAPEAX@Z
    virtual long MonikerBindToStorage(IMoniker *, IBindCtx *, IBindStatusCallback *, _GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CBindHost@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CBindHost@@UEAAKXZ
    virtual unsigned long Release();
};
