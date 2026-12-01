#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 13 member(s).
class CSyncSync {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CSyncSync@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CSyncSync@@SAPEAV1@PEAVCPicture@@PEAUIImageFilter@@@Z
    static CSyncSync * Create(CPicture *, IImageFilter *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnContinue@CSyncSync@@UEAAJPEAH@Z
    virtual long OnContinue(int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnNextState@CSyncSync@@UEAAJGHPEAUISyncAdvise@@@Z
    virtual long OnNextState(unsigned short, int, ISyncAdvise *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnShareFinished@CSyncSync@@UEAAJXZ
    virtual long OnShareFinished();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnShareWait@CSyncSync@@UEAAJK@Z
    virtual long OnShareWait(unsigned long);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CSyncSync@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CSyncSync@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CSyncSync@@UEAA@XZ
    virtual ~CSyncSync();
private:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CSyncSync@@AEAA@PEAVCPicture@@PEAUIImageFilter@@@Z
    CSyncSync(CPicture *, IImageFilter *);
};
