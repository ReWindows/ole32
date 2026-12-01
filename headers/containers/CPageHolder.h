#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 16 member(s).
class CPageHolder {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CPageHolder@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CPageHolder@@QEAA@AEBU_GUID@@KPEAVCOlePropertySheet@@@Z
    CPageHolder(_GUID const &, unsigned long, COlePropertySheet *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetLocaleID@CPageHolder@@UEAAJPEAK@Z
    virtual long GetLocaleID(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPageContainer@CPageHolder@@UEAAJPEAPEAUIUnknown@@@Z
    virtual long GetPageContainer(IUnknown * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnStatusChange@CPageHolder@@UEAAJK@Z
    virtual long OnStatusChange(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PageTranslateAccelerator@CPageHolder@@QEAAJPEAUtagMSG@@H@Z
    long PageTranslateAccelerator(tagMSG *, int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CPageHolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CPageHolder@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?TranslateAcceleratorW@CPageHolder@@UEAAJPEAUtagMSG@@@Z
    virtual long TranslateAcceleratorW(tagMSG *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CPageHolder@@QEAA@XZ
    ~CPageHolder();
protected:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetHelpDirW@CPageHolder@@IEAAHPEAGJ@Z
    int GetHelpDirW(unsigned short *, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnActivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z
    unsigned int OnActivate(tagNMHDR *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnDeactivate@CPageHolder@@IEAAIPEAUtagNMHDR@@@Z
    unsigned int OnDeactivate(tagNMHDR *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnHelp@CPageHolder@@IEAAHPEAUtagNMHDR@@@Z
    int OnHelp(tagNMHDR *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnSize@CPageHolder@@IEAAXXZ
    void OnSize();
};
