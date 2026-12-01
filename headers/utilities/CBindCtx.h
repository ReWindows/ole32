#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 15 member(s).
class CBindCtx {
public:
    class CObjList;
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CBindCtx@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CBindCtx@@SAPEAUIBindCtx@@_N@Z
    static IBindCtx * Create(bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumObjectParam@CBindCtx@@UEAAJPEAPEAUIEnumString@@@Z
    virtual long EnumObjectParam(IEnumString * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z
    virtual long GetBindOptions(tagBIND_OPTS *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetObjectParam@CBindCtx@@UEAAJPEAGPEAPEAUIUnknown@@@Z
    virtual long GetObjectParam(unsigned short *, IUnknown * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetRunningObjectTable@CBindCtx@@UEAAJPEAPEAUIRunningObjectTable@@@Z
    virtual long GetRunningObjectTable(IRunningObjectTable * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CBindCtx@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z
    virtual long RegisterObjectBound(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RegisterObjectParam@CBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z
    virtual long RegisterObjectParam(unsigned short *, IUnknown *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CBindCtx@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseBoundObjects@CBindCtx@@UEAAJXZ
    virtual long ReleaseBoundObjects();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RevokeObjectBound@CBindCtx@@UEAAJPEAUIUnknown@@@Z
    virtual long RevokeObjectBound(IUnknown *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?RevokeObjectParam@CBindCtx@@UEAAJPEAG@Z
    virtual long RevokeObjectParam(unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetBindOptions@CBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z
    virtual long SetBindOptions(tagBIND_OPTS *);
private:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CBindCtx@@AEAA@_N@Z
    CBindCtx(bool);
};
