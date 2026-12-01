#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 7 member(s).
class CDataAdviseCache {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Advise@CDataAdviseCache@@QEAAJPEAUIDataObject@@PEAUtagFORMATETC@@KPEAUIAdviseSink@@PEAK@Z
    long Advise(IDataObject *, tagFORMATETC *, unsigned long, IAdviseSink *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CreateDataAdviseCache@CDataAdviseCache@@SAJPEAPEAV1@@Z
    static long CreateDataAdviseCache(CDataAdviseCache * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnumAndAdvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@H@Z
    long EnumAndAdvise(IDataObject *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Unadvise@CDataAdviseCache@@QEAAJPEAUIDataObject@@K@Z
    long Unadvise(IDataObject *, unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CDataAdviseCache@@QEAA@XZ
    ~CDataAdviseCache();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ClientToDelegate@CDataAdviseCache@@AEAAJKPEAK@Z
    long ClientToDelegate(unsigned long, unsigned long *);
};
