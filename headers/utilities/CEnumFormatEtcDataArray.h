#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 9 member(s).
class CEnumFormatEtcDataArray {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEnumFormatEtcDataArray@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumFormatEtcDataArray@@QEAA@PEAUFORMATETCDATAARRAY@@K@Z
    CEnumFormatEtcDataArray(FORMATETCDATAARRAY *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumFormatEtcDataArray@@UEAAJPEAPEAUIEnumFORMATETC@@@Z
    virtual long Clone(IEnumFORMATETC * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumFormatEtcDataArray@@UEAAJKPEAUtagFORMATETC@@PEAK@Z
    virtual long Next(unsigned long, tagFORMATETC *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEnumFormatEtcDataArray@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumFormatEtcDataArray@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumFormatEtcDataArray@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumFormatEtcDataArray@@UEAAJK@Z
    virtual long Skip(unsigned long);
private:
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CEnumFormatEtcDataArray@@AEAA@XZ
    ~CEnumFormatEtcDataArray();
};
