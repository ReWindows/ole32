#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 14 member(s).
class COAHolder {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@COAHolder@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Advise@COAHolder@@UEAAJPEAUIAdviseSink@@PEAK@Z
    virtual long Advise(IAdviseSink *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumAdvise@COAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long EnumAdvise(IEnumSTATDATA * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@COAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@COAHolder@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendOnClose@COAHolder@@UEAAJXZ
    virtual long SendOnClose();
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendOnLinkSrcChange@COAHolder@@QEAAJPEAUIMoniker@@@Z
    long SendOnLinkSrcChange(IMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendOnRename@COAHolder@@UEAAJPEAUIMoniker@@@Z
    virtual long SendOnRename(IMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendOnSave@COAHolder@@UEAAJXZ
    virtual long SendOnSave();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unadvise@COAHolder@@UEAAJK@Z
    virtual long Unadvise(unsigned long);
private:
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1COAHolder@@EEAA@XZ
    virtual ~COAHolder();
};
