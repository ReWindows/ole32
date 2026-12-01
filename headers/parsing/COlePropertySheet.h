#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 7 member(s).
class COlePropertySheet {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0COlePropertySheet@@QEAA@PEAUtagOCPFIPARAMS@@@Z
    COlePropertySheet(tagOCPFIPARAMS *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DoModal@COlePropertySheet@@QEAAHXZ
    int DoModal();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PreTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z
    long PreTranslateAccelerator(tagMSG *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SiteTranslateAccelerator@COlePropertySheet@@QEAAJPEAUtagMSG@@H@Z
    long SiteTranslateAccelerator(tagMSG *, int);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1COlePropertySheet@@QEAA@XZ
    ~COlePropertySheet();
protected:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreatePages@COlePropertySheet@@IEAAXAEBV?$CArray@U_GUID@@AEAU1@@@@Z
    void CreatePages(WindissectOpaque const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPageIDs@COlePropertySheet@@IEAAXAEAV?$CArray@U_GUID@@AEAU1@@@@Z
    void GetPageIDs(WindissectOpaque &);
};
