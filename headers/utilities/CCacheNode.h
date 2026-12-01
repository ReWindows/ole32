#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 25 member(s).
class CCacheNode {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CCacheNode@@QEAA@PEAUtagFORMATETC@@KPEAUIStorage@@@Z
    CCacheNode(tagFORMATETC *, unsigned long, IStorage *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CCacheNode@@QEAA@XZ
    CCacheNode();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DiscardPresentation@CCacheNode@@QEAAJPEAUIStream@@@Z
    long DiscardPresentation(IStream *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Draw@CCacheNode@@QEAAJPEAXPEAUHDC__@@1PEBU_RECTL@@2P6AH_K@Z3@Z
    long Draw(void *, HDC__*, HDC__*, _RECTL const *, _RECTL const *, int ( *)(uint64_t), uint64_t);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetColorSet@CCacheNode@@QEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z
    long GetColorSet(void *, HDC__*, tagLOGPALETTE * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetData@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    long GetData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataHere@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    long GetDataHere(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetExtent@CCacheNode@@QEAAJKPEAUtagSIZE@@@Z
    long GetExtent(unsigned long, tagSIZE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStm@CCacheNode@@QEAAPEAUIStream@@HK@Z
    IStream * GetStm(int, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CCacheNode@@QEAAJPEAUIStream@@HH@Z
    long Load(IStream *, int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadTOCEntry@CCacheNode@@QEAAJPEAUIStream@@AEAH@Z
    long LoadTOCEntry(IStream *, int &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CCacheNode@@QEAAJPEAUIStorage@@HH@Z
    long Save(IStorage *, int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SaveTOCEntry@CCacheNode@@QEAAJPEAUIStream@@H@Z
    long SaveTOCEntry(IStream *, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetDataWDO@CCacheNode@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HAEAHPEAUIDataObject@@@Z
    long SetDataWDO(tagFORMATETC *, tagSTGMEDIUM *, int, int &, IDataObject *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetStg@CCacheNode@@QEAAJPEAUIStorage@@@Z
    long SetStg(IStorage *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SetupAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@PEAUIAdviseSink@@@Z
    long SetupAdviseConnection(IDataObject *, IAdviseSink *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TearDownAdviseConnection@CCacheNode@@QEAAJPEAUIDataObject@@@Z
    long TearDownAdviseConnection(IDataObject *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unfreeze@CCacheNode@@QEAAJAEAH@Z
    long Unfreeze(int &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Update@CCacheNode@@QEAAJPEAUIDataObject@@KAEAH@Z
    long Update(IDataObject *, unsigned long, int &);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CCacheNode@@QEAA@XZ
    ~CCacheNode();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateAndLoadPresObj@CCacheNode@@AEAAJH@Z
    long CreateAndLoadPresObj(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateOlePresObj@CCacheNode@@AEAAJPEAPEAUIOlePresObj@@H@Z
    long CreateOlePresObj(IOlePresObj * *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryFormatSupport@CCacheNode@@AEAAHPEAUIDataObject@@@Z
    int QueryFormatSupport(IDataObject *);
};
