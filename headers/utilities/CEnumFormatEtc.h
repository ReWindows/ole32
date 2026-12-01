#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 11 member(s).
class CEnumFormatEtc {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEnumFormatEtc@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumFormatEtc@@UEAAJPEAPEAUIEnumFORMATETC@@@Z
    virtual long Clone(IEnumFORMATETC * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateEnumFormatEtc@CEnumFormatEtc@@SAPEAUIEnumFORMATETC@@PEAV?$CArray@VCCacheNode@@@@@Z
    static IEnumFORMATETC * CreateEnumFormatEtc(WindissectOpaque *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumFormatEtc@@UEAAJKPEAUtagFORMATETC@@PEAK@Z
    virtual long Next(unsigned long, tagFORMATETC *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEnumFormatEtc@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumFormatEtc@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumFormatEtc@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumFormatEtc@@UEAAJK@Z
    virtual long Skip(unsigned long);
private:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumFormatEtc@@AEAA@AEAV0@@Z
    CEnumFormatEtc(CEnumFormatEtc &);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumFormatEtc@@AEAA@PEAV?$CArray@VCCacheNode@@@@@Z
    CEnumFormatEtc(WindissectOpaque *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CEnumFormatEtc@@AEAA@XZ
    ~CEnumFormatEtc();
};
