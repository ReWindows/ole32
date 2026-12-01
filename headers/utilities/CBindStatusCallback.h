#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 19 member(s).
class CBindStatusCallback {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CBindStatusCallback@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CBindStatusCallback@@QEAA@AEAJ@Z
    CBindStatusCallback(long &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBindInfo@CBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z
    virtual long GetBindInfo(unsigned long *, _tagBINDINFO *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPriority@CBindStatusCallback@@UEAAJPEAJ@Z
    virtual long GetPriority(long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnDataAvailable@CBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long OnDataAvailable(unsigned long, unsigned long, tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnLowResource@CBindStatusCallback@@UEAAJK@Z
    virtual long OnLowResource(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnObjectAvailable@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z
    virtual long OnObjectAvailable(_GUID const &, IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnProgress@CBindStatusCallback@@UEAAJKKKPEBG@Z
    virtual long OnProgress(unsigned long, unsigned long, unsigned long, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnStartBinding@CBindStatusCallback@@UEAAJKPEAUIBinding@@@Z
    virtual long OnStartBinding(unsigned long, IBinding *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnStopBinding@CBindStatusCallback@@UEAAJJPEBG@Z
    virtual long OnStopBinding(long, unsigned short const *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CBindStatusCallback@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CBindStatusCallback@@UEAAJXZ
    virtual long Reset();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Signal@CBindStatusCallback@@UEAAJXZ
    virtual long Signal();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Wait@CBindStatusCallback@@UEAAJKK@Z
    virtual long Wait(unsigned long, unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CBindStatusCallback@@QEAA@XZ
    ~CBindStatusCallback();
};
