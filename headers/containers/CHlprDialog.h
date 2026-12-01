#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class CHlprDialog {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateDlg@CHlprDialog@@UEAAPEAUHWND__@@PEAUHINSTANCE__@@PEBGPEAU2@@Z
    virtual HWND__* CreateDlg(HINSTANCE__*, unsigned short const *, HWND__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ShowDialog@CHlprDialog@@UEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z
    virtual int64_t ShowDialog(HINSTANCE__*, unsigned short const *, HWND__*);
};
