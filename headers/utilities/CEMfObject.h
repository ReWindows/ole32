#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 18 member(s).
class CEMfObject {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CEMfObject@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CallbackFuncForDraw@CEMfObject@@QEAAHPEAUHDC__@@PEAUtagHANDLETABLE@@PEBXH_N@Z
    int CallbackFuncForDraw(HDC__*, tagHANDLETABLE *, void const *, int, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DiscardHPRES@CEMfObject@@UEAAXXZ
    virtual void DiscardHPRES();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Draw@CEMfObject@@UEAAJPEAXPEAUHDC__@@1PEBU_RECTL@@2P6AH_K@Z3@Z
    virtual long Draw(void *, HDC__*, HDC__*, _RECTL const *, _RECTL const *, int ( *)(uint64_t), uint64_t);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetColorSet@CEMfObject@@UEAAJPEAXPEAUHDC__@@PEAPEAUtagLOGPALETTE@@@Z
    virtual long GetColorSet(void *, HDC__*, tagLOGPALETTE * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetData@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetData(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDataHere@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
    virtual long GetDataHere(tagFORMATETC *, tagSTGMEDIUM *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetExtent@CEMfObject@@UEAAJKPEAUtagSIZE@@@Z
    virtual long GetExtent(unsigned long, tagSIZE *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsBlank@CEMfObject@@UEAAHXZ
    virtual int IsBlank();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@CEMfObject@@UEAAJPEAUIStream@@H@Z
    virtual long Load(IStream *, int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CEMfObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CEMfObject@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Save@CEMfObject@@UEAAJPEAUIStream@@@Z
    virtual long Save(IStream *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetDataWDO@CEMfObject@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@HPEAUIDataObject@@@Z
    virtual long SetDataWDO(tagFORMATETC *, tagSTGMEDIUM *, int, IDataObject *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ChangeData@CEMfObject@@AEAAJPEAUHENHMETAFILE__@@H@Z
    long ChangeData(HENHMETAFILE__*, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadHPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ
    HENHMETAFILE__* LoadHPRES();
    // Category: Method | Source: PDB Internal
    // Symbol: ?M_HPRES@CEMfObject@@AEAAPEAUHENHMETAFILE__@@XZ
    HENHMETAFILE__* M_HPRES();
    // Category: Method | Source: PDB Internal
    // Symbol: ?UpdateSizes@CEMfObject@@AEAAJHPEAUHENHMETAFILE__@@K@Z
    long UpdateSizes(int, HENHMETAFILE__*, unsigned long);
};
