#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 7 member(s).
class CDropTargetAdapter {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DragLeave@CDropTargetAdapter@@QEAAJXZ
    long DragLeave();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DragOver@CDropTargetAdapter@@QEAAJKU_POINTL@@PEAK@Z
    long DragOver(unsigned long, _POINTL, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Drop@CDropTargetAdapter@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
    long Drop(IDataObject *, unsigned long, _POINTL, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetDropSourceEnterpriseId@CDropTargetAdapter@@QEAAJPEBG@Z
    long SetDropSourceEnterpriseId(unsigned short const *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateEnterpriseDropTargetStatus@CDropTargetAdapter@@AEAAJXZ
    long UpdateEnterpriseDropTargetStatus();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CDropTargetAdapter@@AEAA@XZ
    ~CDropTargetAdapter();
};
