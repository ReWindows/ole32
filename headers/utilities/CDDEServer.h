#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 11 member(s).
class CDDEServer {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CDDEServer@@QEAA@XZ
    CDDEServer();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CDDEServer@@SAJPEAGAEBU_GUID@@PEAU_tagDdeClassInfo@@PEAPEAUHWND__@@GW4CNVTYP@@@Z
    static long Create(unsigned short *, _GUID const &, _tagDdeClassInfo *, HWND__* *, unsigned short, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindDocObj@CDDEServer@@QEAAPEAVCDefClient@@PEAD@Z
    CDefClient * FindDocObj(char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HandleInitMsg@CDDEServer@@QEAAH_J@Z
    int HandleInitMsg(int64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lock@CDDEServer@@QEAAXHPEAUHWND__@@@Z
    void Lock(int, HWND__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryRevokeClassFactory@CDDEServer@@QEAAHXZ
    int QueryRevokeClassFactory();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Revoke@CDDEServer@@QEAAJXZ
    long Revoke();
    // Category: Method | Source: PDB Internal
    // Symbol: ?SrvrExecute@CDDEServer@@QEAAJPEAUHWND__@@PEAX0@Z
    long SrvrExecute(HWND__*, void *, HWND__*);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateInstance@CDDEServer@@AEAAJAEBU_GUID@@PEAGPEADPEAUIUnknown@@PEAPEAVCDefClient@@PEAUHWND__@@@Z
    long CreateInstance(_GUID const &, unsigned short *, char *, IUnknown *, CDefClient * *, HWND__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeSrvrMem@CDDEServer@@AEAAJXZ
    long FreeSrvrMem();
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendServerTerminateMsg@CDDEServer@@AEAAXXZ
    void SendServerTerminateMsg();
};
