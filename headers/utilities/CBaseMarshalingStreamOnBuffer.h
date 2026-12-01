#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class CBaseMarshalingStreamOnBuffer {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Read@CBaseMarshalingStreamOnBuffer@@UEAAJPEAXKPEAK@Z
    virtual long Read(void *, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Seek@CBaseMarshalingStreamOnBuffer@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z
    virtual long Seek(_LARGE_INTEGER, unsigned long, _ULARGE_INTEGER *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetSize@CBaseMarshalingStreamOnBuffer@@UEAAJT_ULARGE_INTEGER@@@Z
    virtual long SetSize(_ULARGE_INTEGER);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Write@CBaseMarshalingStreamOnBuffer@@UEAAJPEBXKPEAK@Z
    virtual long Write(void const *, unsigned long, unsigned long *);
protected:
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Size@CBaseMarshalingStreamOnBuffer@@MEBA_KXZ
    virtual uint64_t get_Size() const;
};
