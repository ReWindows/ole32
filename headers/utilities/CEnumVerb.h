#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 8 member(s).
class CEnumVerb {
private:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEnumVerb@@EEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CEnumVerb@@AEAA@PEAUVerbList@@J@Z
    CEnumVerb(VerbList *, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clone@CEnumVerb@@EEAAJPEAPEAUIEnumOLEVERB@@@Z
    virtual long Clone(IEnumOLEVERB * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Next@CEnumVerb@@EEAAJKPEAUtagOLEVERB@@PEAK@Z
    virtual long Next(unsigned long, tagOLEVERB *, unsigned long *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEnumVerb@@EEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEnumVerb@@EEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CEnumVerb@@EEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Skip@CEnumVerb@@EEAAJK@Z
    virtual long Skip(unsigned long);
};
