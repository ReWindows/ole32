#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 20 member(s).
class SysInfo {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FScrPalette@SysInfo@@QEAAHXZ
    int FScrPalette();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetColorBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z
    long GetColorBitmap(HBITMAP__* *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDefaultPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z
    long GetDefaultPalette(HPALETTE__* *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetHdc@SysInfo@@QEAAJPEAPEAUHDC__@@@Z
    long GetHdc(HDC__* *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIconHeight@SysInfo@@QEAAHXZ
    int GetIconHeight();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIconWidth@SysInfo@@QEAAHXZ
    int GetIconWidth();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetLogPixelsX@SysInfo@@QEAAHXZ
    int GetLogPixelsX();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetLogPixelsY@SysInfo@@QEAAHXZ
    int GetLogPixelsY();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRainbowPalette@SysInfo@@QEAAJPEAPEAUHPALETTE__@@@Z
    long GetRainbowPalette(HPALETTE__* *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetScrBitCount@SysInfo@@QEAAJPEAH@Z
    long GetScrBitCount(int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetScrColorCount@SysInfo@@QEAAJPEAH@Z
    long GetScrColorCount(int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetScrPaletteSize@SysInfo@@QEAAJPEAH@Z
    long GetScrPaletteSize(int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStockBitmap@SysInfo@@QEAAJPEAPEAUHBITMAP__@@@Z
    long GetStockBitmap(HBITMAP__* *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Init@SysInfo@@SAJPEAU1@@Z
    static long Init(SysInfo *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SysCreateStream@SysInfo@@QEAAJKPEAKPEAPEAUIStream@@@Z
    long SysCreateStream(unsigned long, unsigned long *, IStream * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SysDestroyStream@SysInfo@@QEAAJK@Z
    long SysDestroyStream(unsigned long);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0SysInfo@@QEAA@XZ
    SysInfo();
    // Category: Method | Source: PDB Internal
    // Symbol: ?SysOpenStream@SysInfo@@QEAAJKKPEAPEAUIStream@@@Z
    long SysOpenStream(unsigned long, unsigned long, IStream * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Uninit@SysInfo@@SAXPEAU1@_N@Z
    static void Uninit(SysInfo *, bool);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DecrementStreamCount@SysInfo@@AEAAXXZ
    void DecrementStreamCount();
};
