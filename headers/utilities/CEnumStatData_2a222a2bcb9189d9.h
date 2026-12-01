#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 11 member(s).
class CEnumStatData {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEnumStatData@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumStatData@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
    virtual long Clone(IEnumSTATDATA * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateEnumStatData@CEnumStatData@@SAPEAUIEnumSTATDATA@@PEAV?$CArray@VCCacheNode@@@@@Z
    static IEnumSTATDATA * CreateEnumStatData(WindissectOpaque *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumStatData@@UEAAJKPEAUtagSTATDATA@@PEAK@Z
    virtual long Next(unsigned long, tagSTATDATA *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEnumStatData@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumStatData@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumStatData@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumStatData@@UEAAJK@Z
    virtual long Skip(unsigned long);
private:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumStatData@@AEAA@AEAV0@@Z
    CEnumStatData(CEnumStatData &);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumStatData@@AEAA@PEAV?$CArray@VCCacheNode@@@@@Z
    CEnumStatData(WindissectOpaque *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CEnumStatData@@AEAA@XZ
    ~CEnumStatData();
};
