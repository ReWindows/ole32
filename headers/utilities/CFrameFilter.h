#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 14 member(s).
class CFrameFilter {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CFrameFilter@@SAJPEAUtagOLEMENU@@PEAUHMENU__@@PEAUHWND__@@2PEAUIOleInPlaceFrame@@PEAUIOleInPlaceActiveObject@@@Z
    static long Create(tagOLEMENU *, HMENU__*, HWND__*, HWND__*, IOleInPlaceFrame *, IOleInPlaceActiveObject *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DoContextSensitiveHelp@CFrameFilter@@QEAAHXZ
    int DoContextSensitiveHelp();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetActiveObject@CFrameFilter@@UEAAJPEAPEAUIOleInPlaceActiveObject@@@Z
    virtual long GetActiveObject(IOleInPlaceActiveObject * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsMenuCollision@CFrameFilter@@QEAAH_K_J@Z
    int IsMenuCollision(uint64_t, int64_t);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsObjectMenu@CFrameFilter@@QEAAXII@Z
    void IsObjectMenu(unsigned int, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnEnterAltTabMode@CFrameFilter@@QEAAXXZ
    void OnEnterAltTabMode();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnEnterMenuMode@CFrameFilter@@QEAAXXZ
    void OnEnterMenuMode();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnExitMenuMode@CFrameFilter@@QEAAXXZ
    void OnExitMenuMode();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnMessage@CFrameFilter@@QEAA_JI_K_J@Z
    int64_t OnMessage(unsigned int, uint64_t, int64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OnSysCommand@CFrameFilter@@QEAA_J_K_J@Z
    int64_t OnSysCommand(uint64_t, int64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RemoveWndProc@CFrameFilter@@QEAAXXZ
    void RemoveWndProc();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CFrameFilter@@UEAA@XZ
    virtual ~CFrameFilter();
};
