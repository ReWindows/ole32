#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 28 member(s).
class OAUTIL {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddRefInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z
    long AddRefInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Copy@OAUTIL@@QEAAPEAGPEAG@Z
    unsigned short * Copy(unsigned short *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0OAUTIL@@QEAA@PEAUICallFrameWalker@@00HH@Z
    OAUTIL(ICallFrameWalker *, ICallFrameWalker *, ICallFrameWalker *, int, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAX@Z
    long ReleaseInterface(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeArrayClear@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@H@Z
    long SafeArrayClear(tagSAFEARRAY *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeArrayCopy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@PEAPEAU2@@Z
    long SafeArrayCopy(tagSAFEARRAY *, tagSAFEARRAY * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeArrayCopyData@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@0@Z
    long SafeArrayCopyData(tagSAFEARRAY *, tagSAFEARRAY *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeArrayDestroy@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z
    long SafeArrayDestroy(tagSAFEARRAY *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeArrayLock@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z
    long SafeArrayLock(tagSAFEARRAY *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeArrayUnlock@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z
    long SafeArrayUnlock(tagSAFEARRAY *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?VariantClear@OAUTIL@@QEAAJPEAUtagVARIANT@@H@Z
    long VariantClear(tagVARIANT *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?VariantCopy@OAUTIL@@QEAAJPEAUtagVARIANT@@0H@Z
    long VariantCopy(tagVARIANT *, tagVARIANT *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Walk@OAUTIL@@QEAAJPEAUtagVARIANT@@@Z
    long Walk(tagVARIANT *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Walk@OAUTIL@@QEAAJKPEAUtagDISPPARAMS@@@Z
    long Walk(unsigned long, tagDISPPARAMS *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Walk@OAUTIL@@QEAAJPEAUtagSAFEARRAY@@@Z
    long Walk(tagSAFEARRAY *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkInterface@OAUTIL@@QEAAJAEBU_GUID@@PEAPEAXPEAUICallFrameWalker@@@Z
    long WalkInterface(_GUID const &, void * *, ICallFrameWalker *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1OAUTIL@@QEAA@XZ
    ~OAUTIL();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CopyRecord@OAUTIL@@AEAAJPEAX0PEAUITypeInfo@@H@Z
    long CopyRecord(void *, void *, ITypeInfo *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CopyRecordAndAlloc@OAUTIL@@AEAAJPEAUIRecordInfo@@PEAXPEAPEAXH@Z
    long CopyRecordAndAlloc(IRecordInfo *, void *, void * *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CopyRecordField@OAUTIL@@AEAAJPEAE0PEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z
    long CopyRecordField(unsigned char *, unsigned char *, tagTYPEDESC *, ITypeInfo *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@H@Z
    long FreeRecord(void *, IRecordInfo *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@H@Z
    long FreeRecord(void *, ITypeInfo *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@H@Z
    long FreeRecordField(unsigned char *, tagTYPEDESC *, ITypeInfo *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAUIRecordInfo@@KPEAXPEAPEAX@Z
    long Walk(tagSAFEARRAY *, IRecordInfo *, unsigned long, void *, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Walk@OAUTIL@@AEAAJPEAUtagSAFEARRAY@@PEAX@Z
    long Walk(tagSAFEARRAY *, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUIRecordInfo@@@Z
    long WalkRecord(void *, IRecordInfo *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkRecord@OAUTIL@@AEAAJPEAXPEAUITypeInfo@@@Z
    long WalkRecord(void *, ITypeInfo *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkRecordField@OAUTIL@@AEAAJPEAEPEAUtagTYPEDESC@@PEAUITypeInfo@@@Z
    long WalkRecordField(unsigned char *, tagTYPEDESC *, ITypeInfo *);
};
