#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 17 member(s).
class LEGACY_FRAME {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@LEGACY_FRAME@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetInfo@LEGACY_FRAME@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z
    virtual long GetInfo(__MIDL_ICallFrame_0001*);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMemoryFrame@LEGACY_FRAME@@QEAAJXZ
    long GetMemoryFrame();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNames@LEGACY_FRAME@@UEAAJPEAPEAG0@Z
    virtual long GetNames(unsigned short * *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRemoteFrame@LEGACY_FRAME@@QEAAJXZ
    long GetRemoteFrame();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetReturnValue@LEGACY_FRAME@@UEAAJXZ
    virtual long GetReturnValue();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStackLocation@LEGACY_FRAME@@UEAAPEAXXZ
    virtual void * GetStackLocation();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerAddRef@LEGACY_FRAME@@UEAAKXZ
    virtual unsigned long InnerAddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerQueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long InnerQueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerRelease@LEGACY_FRAME@@UEAAKXZ
    virtual unsigned long InnerRelease();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@LEGACY_FRAME@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@LEGACY_FRAME@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetReturnValue@LEGACY_FRAME@@UEAAXJ@Z
    virtual void SetReturnValue(long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetStackLocation@LEGACY_FRAME@@UEAAXPEAX@Z
    virtual void SetStackLocation(void *);
protected:
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1LEGACY_FRAME@@MEAA@XZ
    virtual ~LEGACY_FRAME();
};
