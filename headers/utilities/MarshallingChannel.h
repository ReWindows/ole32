#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 18 member(s).
class MarshallingChannel {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@MarshallingChannel@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@@Z
    virtual long FreeBuffer(tagRPCOLEMESSAGE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBuffer@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@AEBU_GUID@@@Z
    virtual long GetBuffer(tagRPCOLEMESSAGE *, _GUID const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDestCtx@MarshallingChannel@@UEAAJPEAKPEAPEAX@Z
    virtual long GetDestCtx(unsigned long *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAPEAUIMarshalSomeone@@@Z
    virtual long GetMarshallerFor(_GUID const &, void *, IMarshalSomeone * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetProtocolVersion@MarshallingChannel@@UEAAJPEAK@Z
    virtual long GetProtocolVersion(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStandardMarshallerFor@MarshallingChannel@@UEAAJAEBU_GUID@@PEAXPEAUIUnknown@@0PEAPEAX@Z
    virtual long GetStandardMarshallerFor(_GUID const &, void *, IUnknown *, _GUID const &, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetUnmarshaller@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAUIMarshalSomeone@@@Z
    virtual long GetUnmarshaller(_GUID const &, IMarshalSomeone * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerAddRef@MarshallingChannel@@UEAAKXZ
    virtual unsigned long InnerAddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerQueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long InnerQueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InnerRelease@MarshallingChannel@@UEAAKXZ
    virtual unsigned long InnerRelease();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsConnected@MarshallingChannel@@UEAAJXZ
    virtual long IsConnected();
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@MarshallingChannel@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@MarshallingChannel@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendReceive@MarshallingChannel@@UEAAJPEAUtagRPCOLEMESSAGE@@PEAK@Z
    virtual long SendReceive(tagRPCOLEMESSAGE *, unsigned long *);
};
