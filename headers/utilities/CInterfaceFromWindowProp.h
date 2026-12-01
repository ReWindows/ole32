#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class CInterfaceFromWindowProp {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CInterfaceFromWindowProp@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CInterfaceFromWindowProp@@QEAA@XZ
    CInterfaceFromWindowProp();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetInterfaceFromWindowProp@CInterfaceFromWindowProp@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAUIUnknown@@PEAG@Z
    virtual long GetInterfaceFromWindowProp(HWND__*, _GUID const &, IUnknown * *, unsigned short *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CInterfaceFromWindowProp@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CInterfaceFromWindowProp@@UEAAKXZ
    virtual unsigned long Release();
};
