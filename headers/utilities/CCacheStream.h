#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 10 member(s).
class CCacheStream {
public:
    // Category: Refcount | Source: PE Export
    // Symbol: ?AddRef@CCacheStream@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Copy@CCacheStream@@UEAAJPEAUIStream@@J@Z
    virtual long Copy(IStream *, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Empty@CCacheStream@@UEAAJXZ
    virtual long Empty();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsCached@CCacheStream@@UEAAJXZ
    virtual long IsCached();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenStream@CCacheStream@@UEAAJKPEAPEAUIStream@@@Z
    virtual long OpenStream(unsigned long, IStream * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CCacheStream@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PE Export
    // Symbol: ?Release@CCacheStream@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CCacheStream@@UEAA@XZ
    virtual ~CCacheStream();
};
