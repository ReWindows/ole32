#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 8 member(s).
class CBmpLoader {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CBmpLoader@@QEAAJPEAVCPicture@@PEAUIStream@@J@Z
    long Load(CPicture *, IStream *, long);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?BuildPalette@CBmpLoader@@AEAAJPEAPEAUHPALETTE__@@@Z
    long BuildPalette(HPALETTE__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CanonHeader@CBmpLoader@@AEAAJXZ
    long CanonHeader();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CrackCoreHeader@CBmpLoader@@AEAAJXZ
    long CrackCoreHeader();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CrackHeader@CBmpLoader@@AEAAJXZ
    long CrackHeader();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CrackInfoHeader@CBmpLoader@@AEAAJXZ
    long CrackInfoHeader();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateBitmapAndPalette@CBmpLoader@@AEAAJPEAVCPicture@@@Z
    long CreateBitmapAndPalette(CPicture *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateDibSection@CBmpLoader@@AEAAJPEAUHDC__@@PEAPEAUHBITMAP__@@@Z
    long CreateDibSection(HDC__*, HBITMAP__* *);
};
