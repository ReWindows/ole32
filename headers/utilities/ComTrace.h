#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class ComTrace {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEnabled@ComTrace@@SA_NE_K@Z
    static bool IsEnabled(unsigned char, uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogTokenInfoImp@ComTrace@@QEAAXPEAXK@Z
    void LogTokenInfoImp(void *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogTokenSecurityAttribute@ComTrace@@QEAAXPEAXPEAU_TOKEN_SECURITY_ATTRIBUTE_V1@@@Z
    void LogTokenSecurityAttribute(void *, _TOKEN_SECURITY_ATTRIBUTE_V1*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TracesRateLimited_@ComTrace@@QEAAXXZ
    void TracesRateLimited_();
};
