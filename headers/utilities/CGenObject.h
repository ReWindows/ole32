#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 18 member(s).
class CGenObject {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CGenObject@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DiscardHPRES@CGenObject@@UEAAXXZ
    virtual void DiscardHPRES();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Draw@CGenObject@@UEAAJPEAXPEAUHDC__@@1PEBU_RECTL@@2P6AH_K@Z3@Z
    virtual long Draw(void *, HDC__*, HDC__*, _RECTL const *, _RECTL const *, int ( *)(uint64_t), uint64_t);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetColorSet@CGenObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z
    virtual long GetColorSet(void *, HDC__*, tagLOGPALETTE * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetData@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataHere@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetDataHere(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetExtent@CGenObject@@UEAAJKPEAUtagSIZE@@@Z
    virtual long GetExtent(unsigned long, tagSIZE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsBlank@CGenObject@@UEAAHXZ
    virtual int IsBlank();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CGenObject@@UEAAJPEAUIStream@@H@Z
    virtual long Load(IStream *, int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CGenObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CGenObject@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CGenObject@@UEAAJPEAUIStream@@@Z
    virtual long Save(IStream *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetDataWDO@CGenObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z
    virtual long SetDataWDO(tagFORMATETC *, tagSTGMEDIUM *, int, IDataObject *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CGenObject@@QEAA@XZ
    ~CGenObject();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ChangeData@CGenObject@@AEAAJPEAXH@Z
    long ChangeData(void *, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    long GetBitmapData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadHPRES@CGenObject@@AEAAPEAXXZ
    void * LoadHPRES();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetBitmapData@CGenObject@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z
    long SetBitmapData(tagFORMATETC *, tagSTGMEDIUM *, int, IDataObject *);
};
