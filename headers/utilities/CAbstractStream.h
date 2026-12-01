#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 14 member(s).
class CAbstractStream {
protected:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CAbstractStream@@MEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CAbstractStream@@IEAA@XZ
    CAbstractStream();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CAbstractStream@@MEAAJPEAPEAUIStream@@@Z
    virtual long Clone(IStream * *);
    // Category: Method | Source: PE Export
    // Symbol: ?Commit@CAbstractStream@@MEAAJK@Z
    virtual long Commit(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CopyTo@CAbstractStream@@MEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z
    virtual long CopyTo(IStream *, _ULARGE_INTEGER, _ULARGE_INTEGER *, _ULARGE_INTEGER *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMarshalingContextAttribute@CAbstractStream@@MEAAJW4CO_MARSHALING_CONTEXT_ATTRIBUTES@@PEA_K@Z
    virtual long GetMarshalingContextAttribute(int, uint64_t *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockRegion@CAbstractStream@@MEAAJT_ULARGE_INTEGER@@0K@Z
    virtual long LockRegion(_ULARGE_INTEGER, _ULARGE_INTEGER, unsigned long);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CAbstractStream@@MEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CAbstractStream@@MEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PE Export
    // Symbol: ?Revert@CAbstractStream@@MEAAJXZ
    virtual long Revert();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Stat@CAbstractStream@@MEAAJPEAUtagSTATSTG@@K@Z
    virtual long Stat(tagSTATSTG *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnlockRegion@CAbstractStream@@MEAAJT_ULARGE_INTEGER@@0K@Z
    virtual long UnlockRegion(_ULARGE_INTEGER, _ULARGE_INTEGER, unsigned long);
};
