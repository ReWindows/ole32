#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 4 member(s).
class ClipboardBrokerFactory {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetInstance@ClipboardBrokerFactory@@SAJPEAPEAUIUnknown@@@Z
    static long GetInstance(IUnknown * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Shutdown@ClipboardBrokerFactory@@SAXXZ
    static void Shutdown();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@ClipboardBrokerFactory@@CAJXZ
    static long Initialize();
    // Category: Method | Source: PDB Internal
    // Symbol: ?serverThreadStart@ClipboardBrokerFactory@@CAKPEAX@Z
    static unsigned long serverThreadStart(void *);
};
