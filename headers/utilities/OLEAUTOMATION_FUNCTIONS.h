#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 12 member(s).
class OLEAUTOMATION_FUNCTIONS {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsBSTR@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z
    int IsBSTR(_USER_MARSHAL_ROUTINE_QUADRUPLE const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsSAFEARRAY@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z
    int IsSAFEARRAY(_USER_MARSHAL_ROUTINE_QUADRUPLE const &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsVariant@OLEAUTOMATION_FUNCTIONS@@QEAAHAEBU_USER_MARSHAL_ROUTINE_QUADRUPLE@@@Z
    int IsVariant(_USER_MARSHAL_ROUTINE_QUADRUPLE const &);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0OLEAUTOMATION_FUNCTIONS@@QEAA@XZ
    OLEAUTOMATION_FUNCTIONS();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1OLEAUTOMATION_FUNCTIONS@@QEAA@XZ
    ~OLEAUTOMATION_FUNCTIONS();
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetProc@OLEAUTOMATION_FUNCTIONS@@AEAAJJPEBDPEAPEAX@Z
    long GetProc(long, char const *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsEqualPfn@OLEAUTOMATION_FUNCTIONS@@AEAAHPEAX0H@Z
    int IsEqualPfn(void *, void *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Load@OLEAUTOMATION_FUNCTIONS@@AEAAXXZ
    void Load();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadOleAut32@OLEAUTOMATION_FUNCTIONS@@AEAAJXZ
    long LoadOleAut32();
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeArrayMarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z
    static unsigned char * SafeArrayMarshal(unsigned long *, unsigned char *, tagSAFEARRAY * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeArraySize@OLEAUTOMATION_FUNCTIONS@@CAKPEAKKPEAPEAUtagSAFEARRAY@@@Z
    static unsigned long SafeArraySize(unsigned long *, unsigned long, tagSAFEARRAY * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SafeArrayUnmarshal@OLEAUTOMATION_FUNCTIONS@@CAPEAEPEAKPEAEPEAPEAUtagSAFEARRAY@@@Z
    static unsigned char * SafeArrayUnmarshal(unsigned long *, unsigned char *, tagSAFEARRAY * *);
};
