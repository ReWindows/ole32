#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 14 member(s).
class CCompositeMonikerEnum {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CCompositeMonikerEnum@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CCompositeMonikerEnum@@UEAAJPEAPEAUIEnumMoniker@@@Z
    virtual long Clone(IEnumMoniker * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CCompositeMonikerEnum@@SAPEAUIEnumMoniker@@HPEAVCCompositeMoniker@@@Z
    static IEnumMoniker * Create(int, CCompositeMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CCompositeMonikerEnum@@UEAAJKPEAPEAUIMoniker@@PEAK@Z
    virtual long Next(unsigned long, IMoniker * *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CCompositeMonikerEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CCompositeMonikerEnum@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CCompositeMonikerEnum@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CCompositeMonikerEnum@@UEAAJK@Z
    virtual long Skip(unsigned long);
private:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CCompositeMonikerEnum@@AEAA@HPEAVCCompositeMoniker@@@Z
    CCompositeMonikerEnum(int, CCompositeMoniker *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNext@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@PEAU2@@Z
    IMoniker * GetNext(IMoniker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Pop@CCompositeMonikerEnum@@AEAAPEAUIMoniker@@XZ
    IMoniker * Pop();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Push@CCompositeMonikerEnum@@AEAAHPEAVCCompositeMoniker@@@Z
    int Push(CCompositeMoniker *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CCompositeMonikerEnum@@AEAA@XZ
    ~CCompositeMonikerEnum();
};
