#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 56 member(s).
class CallFrame {
public:
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?AddRef@CallFrame@@UEAAKXZ
    virtual unsigned long AddRef();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Alloc@CallFrame@@QEAAPEAX_K@Z
    void * Alloc(uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Alloc@CallFrame@@QEAAPEAX_KH@Z
    void * Alloc(uint64_t, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocBuffer@CallFrame@@QEAAPEAX_K@Z
    void * AllocBuffer(uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocStack@CallFrame@@QEAAJ_KH@Z
    long AllocStack(uint64_t, int);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CallFrame@@QEAA@XZ
    CallFrame();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CbParam@CallFrame@@QEBAKKAEBUPARAM_DESCRIPTION@@@Z
    unsigned long CbParam(unsigned long, PARAM_DESCRIPTION const &) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?ComputeConformance@CallFrame@@QEAA_KPEAEPEBEH@Z
    uint64_t ComputeConformance(unsigned char *, unsigned char const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ComputeVariance@CallFrame@@QEAAXPEAEPEBEPEAK2H@Z
    void ComputeVariance(unsigned char *, unsigned char const *, unsigned long *, unsigned long *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Copy@CallFrame@@UEAAJW4__MIDL_ICallFrame_0003@@PEAUICallFrameWalker@@PEAPEAUICallFrame@@@Z
    virtual long Copy(int, ICallFrameWalker *, ICallFrame * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CopyConformantArrayPriv@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z
    void CopyConformantArrayPriv(unsigned char *, unsigned char * *, unsigned char const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CopyEmbeddedPointers@CallFrame@@QEAAXPEAE0PEBEH@Z
    void CopyEmbeddedPointers(unsigned char *, unsigned char *, unsigned char const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CopyEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAE0PEBEH@Z
    unsigned char const * CopyEmbeddedRepeatPointers(unsigned char *, unsigned char *, unsigned char const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CopyWorker@CallFrame@@QEAAXPEAEPEAPEAEPEBEH@Z
    void CopyWorker(unsigned char *, unsigned char * *, unsigned char const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Free@CallFrame@@UEAAJPEAUICallFrame@@PEAUICallFrameWalker@@1K1K@Z
    virtual long Free(ICallFrame *, ICallFrameWalker *, ICallFrameWalker *, unsigned long, ICallFrameWalker *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Free@CallFrame@@QEAAXPEAX@Z
    void Free(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z
    void FreeEmbeddedPointers(unsigned char *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z
    unsigned char const * FreeEmbeddedRepeatPointers(unsigned char *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeParam@CallFrame@@UEAAJKKPEAUICallFrameWalker@@K@Z
    virtual long FreeParam(unsigned long, unsigned long, ICallFrameWalker *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeWorker@CallFrame@@QEAAXPEAEPEBEH@Z
    void FreeWorker(unsigned char *, unsigned char const *, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCallFrame@CallFrame@@UEAAPEAV1@XZ
    virtual CallFrame * GetCallFrame();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetFrame@CallFrame@@QEAAPEAV1@AEAPEAV1@PEAX@Z
    CallFrame * GetFrame(CallFrame * &, void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetHelper@CallFrame@@QEBA?AUOAUTIL@@XZ
    OAUTIL GetHelper() const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetIIDAndMethod@CallFrame@@UEAAJPEAU_GUID@@PEAK@Z
    virtual long GetIIDAndMethod(_GUID *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetInfo@CallFrame@@UEAAJPEAU__MIDL_ICallFrame_0001@@@Z
    virtual long GetInfo(__MIDL_ICallFrame_0001*);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMarshalSizeMax@CallFrame@@UEAAJPEAU__MIDL_ICallFrame_0004@@W4tagMSHLFLAGS@@PEAK@Z
    virtual long GetMarshalSizeMax(__MIDL_ICallFrame_0004*, int, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNames@CallFrame@@UEAAJPEAPEAG0@Z
    virtual long GetNames(unsigned short * *, unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z
    virtual long GetParam(unsigned long, tagVARIANT *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetParamInfo@CallFrame@@UEAAJKPEAU__MIDL_ICallFrame_0002@@@Z
    virtual long GetParamInfo(unsigned long, __MIDL_ICallFrame_0002*);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetReturnValue@CallFrame@@UEAAJXZ
    virtual long GetReturnValue();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStackLocation@CallFrame@@UEAAPEAXXZ
    virtual void * GetStackLocation();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetWalker@CallFrame@@QEBA?AUOAUTIL@@XZ
    OAUTIL GetWalker() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?Init@CallFrame@@QEAAXPEAXPEAUMD_METHOD@@PEAVInterceptor@@@Z
    void Init(void *, MD_METHOD *, Interceptor *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Invoke@CallFrame@@UEAAJPEAXZZ
    virtual long Invoke(void *, ...);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Marshal@CallFrame@@UEAAJPEAU__MIDL_ICallFrame_0004@@W4tagMSHLFLAGS@@PEAXKPEAK33@Z
    virtual long Marshal(__MIDL_ICallFrame_0004*, int, void *, unsigned long, unsigned long *, unsigned long *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MarshalParam@CallFrame@@QEAAXAEAU_MIDL_STUB_MESSAGE@@KAEBUPARAM_DESCRIPTION@@UPARAM_ATTRIBUTES@@PEAE@Z
    void MarshalParam(_MIDL_STUB_MESSAGE &, unsigned long, PARAM_DESCRIPTION const &, PARAM_ATTRIBUTES, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MemoryIncrement@CallFrame@@QEAAPEAEPEAEPEBEH@Z
    unsigned char * MemoryIncrement(unsigned char *, unsigned char const *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OutCopy@CallFrame@@QEAAXPEAE0PEBE@Z
    void OutCopy(unsigned char *, unsigned char *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OutInit@CallFrame@@QEAAXPEAV1@PEAPEAE1PEBE@Z
    void OutInit(CallFrame *, unsigned char * *, unsigned char * *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?OutZero@CallFrame@@QEAAXPEAEPEBEH@Z
    void OutZero(unsigned char *, unsigned char const *, int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?QueryInterface@CallFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z
    virtual long QueryInterface(_GUID const &, void * *);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@CallFrame@@UEAAKXZ
    virtual unsigned long Release();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseMarshalData@CallFrame@@UEAAJPEAXKKKPEAU__MIDL_ICallFrame_0004@@@Z
    virtual long ReleaseMarshalData(void *, unsigned long, unsigned long, unsigned long, __MIDL_ICallFrame_0004*);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetParam@CallFrame@@UEAAJKPEAUtagVARIANT@@@Z
    virtual long SetParam(unsigned long, tagVARIANT *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetReturnValue@CallFrame@@UEAAXJ@Z
    virtual void SetReturnValue(long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetStackLocation@CallFrame@@UEAAXPEAX@Z
    virtual void SetStackLocation(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unmarshal@CallFrame@@UEAAJPEAXKKPEAU__MIDL_ICallFrame_0004@@PEAK@Z
    virtual long Unmarshal(void *, unsigned long, unsigned long, __MIDL_ICallFrame_0004*, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnmarshalParam@CallFrame@@QEAAXAEAU_MIDL_STUB_MESSAGE@@AEBUPARAM_DESCRIPTION@@UPARAM_ATTRIBUTES@@PEAE@Z
    void UnmarshalParam(_MIDL_STUB_MESSAGE &, PARAM_DESCRIPTION const &, PARAM_ATTRIBUTES, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkEmbeddedPointers@CallFrame@@QEAAXPEAEPEBE@Z
    void WalkEmbeddedPointers(unsigned char *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkEmbeddedRepeatPointers@CallFrame@@QEAAPEBEPEAEPEBE@Z
    unsigned char const * WalkEmbeddedRepeatPointers(unsigned char *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkFrame@CallFrame@@UEAAJKPEAUICallFrameWalker@@@Z
    virtual long WalkFrame(unsigned long, ICallFrameWalker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WalkWorker@CallFrame@@QEAAXPEAEPEBE@Z
    void WalkWorker(unsigned char *, unsigned char const *);
};
