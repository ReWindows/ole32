#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 25 member(s).
class CMfObject {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CMfObject@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CallbackFuncForDraw@CMfObject@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z
    int CallbackFuncForDraw(HDC__*, tagHANDLETABLE *, tagMETARECORD & const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CallbackFuncForGetColorSet@CMfObject@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEFAUtagMETARECORD@@H@Z
    int CallbackFuncForGetColorSet(HDC__*, tagHANDLETABLE *, tagMETARECORD & const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DiscardHPRES@CMfObject@@UEAAXXZ
    virtual void DiscardHPRES();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Draw@CMfObject@@UEAAJPEAXPEAUHDC__@@1PEBU_RECTL@@2P6AH_K@Z3@Z
    virtual long Draw(void *, HDC__*, HDC__*, _RECTL const *, _RECTL const *, int ( *)(uint64_t), uint64_t);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetColorSet@CMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z
    virtual long GetColorSet(void *, HDC__*, tagLOGPALETTE * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetData@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataHere@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetDataHere(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetExtent@CMfObject@@UEAAJKPEAUtagSIZE@@@Z
    virtual long GetExtent(unsigned long, tagSIZE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsBlank@CMfObject@@UEAAHXZ
    virtual int IsBlank();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CMfObject@@UEAAJPEAUIStream@@H@Z
    virtual long Load(IStream *, int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CMfObject@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CMfObject@@UEAAJPEAUIStream@@@Z
    virtual long Save(IStream *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetDataWDO@CMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z
    virtual long SetDataWDO(tagFORMATETC *, tagSTGMEDIUM *, int, IDataObject *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ChangeData@CMfObject@@AEAAJPEAXH@Z
    long ChangeData(void *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CleanStack@CMfObject@@AEAAXXZ
    void CleanStack();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetHmfp@CMfObject@@AEAAPEAXXZ
    void * GetHmfp();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadHPRES@CMfObject@@AEAAPEAXXZ
    void * LoadHPRES();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PopDc@CMfObject@@AEAAHXZ
    int PopDc();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PushDc@CMfObject@@AEAAHXZ
    int PushDc();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ScalePictExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z
    void ScalePictExt(HDC__*, int, int, int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ScaleRectExt@CMfObject@@AEAAXPEAUHDC__@@HHHH@Z
    void ScaleRectExt(HDC__*, int, int, int, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetPictExt@CMfObject@@AEAAXPEAUHDC__@@HH@Z
    void SetPictExt(HDC__*, int, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetPictOrg@CMfObject@@AEAAXPEAUHDC__@@HHH@Z
    void SetPictOrg(HDC__*, int, int, int);
};
