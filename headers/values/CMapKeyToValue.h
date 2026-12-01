#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 13 member(s).
class CMapKeyToValue {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CMapKeyToValue@@QEAA@IIHP6AIPEAXI@ZI@Z
    CMapKeyToValue(unsigned int, unsigned int, int, unsigned int ( *)(void *, unsigned int), unsigned int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNextAssoc@CMapKeyToValue@@QEBAXPEAPEAXKPEAXPEAI1@Z
    void GetNextAssoc(void * *, unsigned long, void *, unsigned int *, void *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lookup@CMapKeyToValue@@QEBAHPEAXI0@Z
    int Lookup(void *, unsigned int, void *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?RemoveAll@CMapKeyToValue@@QEAAXXZ
    void RemoveAll();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RemoveKey@CMapKeyToValue@@QEAAHPEAXI@Z
    int RemoveKey(void *, unsigned int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetAt@CMapKeyToValue@@QEAAHPEAXI0@Z
    int SetAt(void *, unsigned int, void *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CompareAssocKey@CMapKeyToValue@@AEBAHPEAUCAssoc@1@PEAXI@Z
    int CompareAssocKey(WindissectOpaque *, void *, unsigned int) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeAssocKey@CMapKeyToValue@@AEBAXPEAUCAssoc@1@@Z
    void FreeAssocKey(WindissectOpaque *) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAssocAt@CMapKeyToValue@@AEBAPEAUCAssoc@1@PEAXIAEAI@Z
    WindissectOpaque * GetAssocAt(void *, unsigned int, unsigned int &) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAssocKeyPtr@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAPEAXPEAI@Z
    void GetAssocKeyPtr(WindissectOpaque *, void * *, unsigned int *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitHashTable@CMapKeyToValue@@AEAAHXZ
    int InitHashTable();
    // Category: Method | Source: PDB Internal
    // Symbol: ?NewAssoc@CMapKeyToValue@@AEAAPEAUCAssoc@1@IPEAXI0@Z
    WindissectOpaque * NewAssoc(unsigned int, void *, unsigned int, void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetAssocValue@CMapKeyToValue@@AEBAXPEAUCAssoc@1@PEAX@Z
    void SetAssocValue(WindissectOpaque *, void *) const;
};
