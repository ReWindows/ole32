#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 5 member(s).
class TokenInfoTrace {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogTokenInfoImp@TokenInfoTrace@@QEAAXPEAXK@Z
    void LogTokenInfoImp(void *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LogTokenSecurityAttribute@TokenInfoTrace@@QEAAXPEAXPEAU_TOKEN_SECURITY_ATTRIBUTE_V1@@@Z
    void LogTokenSecurityAttribute(void *, _TOKEN_SECURITY_ATTRIBUTE_V1*);
};
