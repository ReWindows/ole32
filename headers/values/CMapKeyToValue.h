#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 6 member(s).
class CMapKeyToValue {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CMapKeyToValue@@QEAA@IIHP6AIPEAXI@ZI@Z
    CMapKeyToValue(unsigned int, unsigned int, int, unsigned int ( *)(void *, unsigned int), unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lookup@CMapKeyToValue@@QEBAHPEAXI0@Z
    int Lookup(void *, unsigned int, void *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?RemoveKey@CMapKeyToValue@@QEAAHPEAXI@Z
    int RemoveKey(void *, unsigned int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetAt@CMapKeyToValue@@QEAAHPEAXI0@Z
    int SetAt(void *, unsigned int, void *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CMapKeyToValue@@QEAA@XZ
    ~CMapKeyToValue();
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetAssocValue@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAX@Z
    void SetAssocValue(WindissectOpaque *, void *) const;
};
