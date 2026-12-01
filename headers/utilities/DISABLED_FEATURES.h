#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class DISABLED_FEATURES {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisableAll@DISABLED_FEATURES@@SAJPEAH@Z
    static long GetDisableAll(int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisableAllForOle32@DISABLED_FEATURES@@SAJPEAH@Z
    static long GetDisableAllForOle32(int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisableDispatch@DISABLED_FEATURES@@SAJPEAH@Z
    static long GetDisableDispatch(int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisableDispatchForOle32@DISABLED_FEATURES@@SAJPEAH@Z
    static long GetDisableDispatchForOle32(int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisableTypelibs@DISABLED_FEATURES@@SAJPEAH@Z
    static long GetDisableTypelibs(int *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?INIT_DISABLED_FEATURES@DISABLED_FEATURES@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
    static int INIT_DISABLED_FEATURES(_RTL_RUN_ONCE *, void *, void * *);
};
