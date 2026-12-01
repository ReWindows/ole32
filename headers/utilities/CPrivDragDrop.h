#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 9 member(s).
class CPrivDragDrop {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CPrivDragDrop@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CPrivDragDrop@@QEAA@PEAUHWND__@@PEAUIDropTarget@@_N2@Z
    CPrivDragDrop(HWND__*, IDropTarget *, bool, bool);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetEnterpriseDropTargetStatus@CPrivDragDrop@@UEAAJPEAH0@Z
    virtual long GetEnterpriseDropTargetStatus(int *, int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsBrokeredTarget@CPrivDragDrop@@UEAAJPEAH@Z
    virtual long IsBrokeredTarget(int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PrivDragDrop@CPrivDragDrop@@UEAAJW4CallerLocalityIndicator@@PEAUHWND__@@PEAUtagInterfaceData@@KKU_POINTL@@PEAKKPEAUIDataObject@@1@Z
    virtual long PrivDragDrop(int, HWND__*, tagInterfaceData *, unsigned long, unsigned long, _POINTL, unsigned long *, unsigned long, IDataObject *, HWND__*);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CPrivDragDrop@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CPrivDragDrop@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetDropSourceEnterpriseId@CPrivDragDrop@@UEAAJPEBG@Z
    virtual long SetDropSourceEnterpriseId(unsigned short const *);
private:
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CPrivDragDrop@@AEAA@XZ
    ~CPrivDragDrop();
};
