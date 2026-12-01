#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 8 member(s).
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
    // Symbol: ?GetExternalReference@CClipboardBroker@@UEAAJPEAPEAUIClipboardBroker@@@Z
    virtual long GetExternalReference(IClipboardBroker * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsCurrentClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z
    virtual long IsCurrentClipboard(IDataObject *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetClipboard@CClipboardBroker@@UEAAJPEAUIDataObject@@@Z
    virtual long SetClipboard(IDataObject *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ValidateAndAcquireACImpersonationSource@CClipboardBroker@@EEAAJPEAUIDataObject@@PEAPEAUIImpersonateClipboardOwner@@@Z
    virtual long ValidateAndAcquireACImpersonationSource(IDataObject *, IImpersonateClipboardOwner * *);
};
