#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 11 member(s).
class CDAHolder {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CDAHolder@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Advise@CDAHolder@@UEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z
    virtual long Advise(IDataObject *, tagFORMATETC *, unsigned long, IAdviseSink *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumAdvise@CDAHolder@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long EnumAdvise(IEnumSTATDATA * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CDAHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CDAHolder@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendOnDataChange@CDAHolder@@UEAAJPEAUIDataObject@@KK@Z
    virtual long SendOnDataChange(IDataObject *, unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unadvise@CDAHolder@@UEAAJK@Z
    virtual long Unadvise(unsigned long);
private:
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CDAHolder@@EEAA@XZ
    virtual ~CDAHolder();
};
