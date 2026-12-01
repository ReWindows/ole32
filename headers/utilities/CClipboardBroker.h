#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 15 member(s).
class CClipboardBroker {
public:
    class CClipboardBrokerExternalReference;
    class CClipboardBrokerMTAHelper;
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FlushClipboard@CClipboardBroker@@UEAAJXZ
    virtual long FlushClipboard();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClipboard@CClipboardBroker@@UEAAJPEAPEAUIDataObject@@PEAK@Z
    virtual long GetClipboard(IDataObject * *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetClipboardEnterpriseId@CClipboardBroker@@UEAAJPEAPEAG@Z
    virtual long GetClipboardEnterpriseId(unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z
    virtual long GetExternalReference(IClipboardBroker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetProcessIdFromUniqueId@CClipboardBroker@@UEAAJ_KPEAK@Z
    virtual long GetProcessIdFromUniqueId(uint64_t, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsCurrentClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z
    virtual long IsCurrentClipboard(IDataObject *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsDataPackageLocked@CClipboardBroker@@UEAAJAEBU_GUID@@KPEAH@Z
    virtual long IsDataPackageLocked(_GUID const &, unsigned long, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LockDataPackage@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z
    virtual long LockDataPackage(_GUID const &, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RequestAccessToReadContent@CClipboardBroker@@UEAAJHKKPEBG0000PEAUHWND__@@PEAH@Z
    virtual long RequestAccessToReadContent(int, unsigned long, unsigned long, unsigned short const *, unsigned short const *, unsigned short const *, unsigned short const *, unsigned short const *, HWND__*, int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z
    virtual long SetClipboard(IDataObject *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetClipboardEnterpriseId@CClipboardBroker@@UEAAJPEBG@Z
    virtual long SetClipboardEnterpriseId(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnlockDataPackage@CClipboardBroker@@UEAAJAEBU_GUID@@K@Z
    virtual long UnlockDataPackage(_GUID const &, unsigned long);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateAndAcquireACImpersonationSource@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z
    virtual long ValidateAndAcquireACImpersonationSource(IDataObject *, IImpersonateClipboardOwner * *);
};
