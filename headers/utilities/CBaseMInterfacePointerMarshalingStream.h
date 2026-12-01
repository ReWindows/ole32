#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 8 member(s).
class CBaseMInterfacePointerMarshalingStream {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Read@CBaseMInterfacePointerMarshalingStream@@UEAAJPEAXKPEAK@Z
    virtual long Read(void *, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Seek@CBaseMInterfacePointerMarshalingStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z
    virtual long Seek(_LARGE_INTEGER, unsigned long, _ULARGE_INTEGER *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetSize@CBaseMInterfacePointerMarshalingStream@@UEAAJT_ULARGE_INTEGER@@@Z
    virtual long SetSize(_ULARGE_INTEGER);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Write@CBaseMInterfacePointerMarshalingStream@@UEAAJPEBXKPEAK@Z
    virtual long Write(void const *, unsigned long, unsigned long *);
protected:
    // Category: Method | Source: PDB Internal
    // Symbol: ?get_Size@CBaseMInterfacePointerMarshalingStream@@MEBA_KXZ
    virtual uint64_t get_Size() const;
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CBaseMInterfacePointerMarshalingStream@@MEAA@XZ
    virtual ~CBaseMInterfacePointerMarshalingStream();
};
