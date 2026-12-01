#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 23 member(s).
class DefaultIBindStatusCallback {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@DefaultIBindStatusCallback@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DefaultIBindStatusCallback@@QEAA@PEAUHWND__@@PEAUIBindStatusCallback@@@Z
    DefaultIBindStatusCallback(HWND__*, IBindStatusCallback *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBindInfo@DefaultIBindStatusCallback@@UEAAJPEAKPEAU_tagBINDINFO@@@Z
    virtual long GetBindInfo(unsigned long *, _tagBINDINFO *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPriority@DefaultIBindStatusCallback@@UEAAJPEAJ@Z
    virtual long GetPriority(long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetWindow@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAUHWND__@@@Z
    virtual long GetWindow(_GUID const &, HWND__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Init@DefaultIBindStatusCallback@@QEAAHPEBG@Z
    int Init(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnCodeInstallProblem@DefaultIBindStatusCallback@@UEAAJKPEBG0K@Z
    virtual long OnCodeInstallProblem(unsigned long, unsigned short const *, unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnDataAvailable@DefaultIBindStatusCallback@@UEAAJKKPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long OnDataAvailable(unsigned long, unsigned long, tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnLowResource@DefaultIBindStatusCallback@@UEAAJK@Z
    virtual long OnLowResource(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnObjectAvailable@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z
    virtual long OnObjectAvailable(_GUID const &, IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnProgress@DefaultIBindStatusCallback@@UEAAJKKKPEBG@Z
    virtual long OnProgress(unsigned long, unsigned long, unsigned long, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnStartBinding@DefaultIBindStatusCallback@@UEAAJKPEAUIBinding@@@Z
    virtual long OnStartBinding(unsigned long, IBinding *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnStopBinding@DefaultIBindStatusCallback@@UEAAJJPEBG@Z
    virtual long OnStopBinding(long, unsigned short const *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@DefaultIBindStatusCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@DefaultIBindStatusCallback@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1DefaultIBindStatusCallback@@UEAA@XZ
    virtual ~DefaultIBindStatusCallback();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DialogProc@DefaultIBindStatusCallback@@EEAA_JPEAUHWND__@@I_K_J@Z
    virtual int64_t DialogProc(HWND__*, unsigned int, uint64_t, int64_t);
};
