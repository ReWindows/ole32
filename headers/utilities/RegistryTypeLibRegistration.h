#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 12 member(s).
class RegistryTypeLibRegistration {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisplayName@RegistryTypeLibRegistration@@UEAAJPEAPEAG@Z
    virtual long GetDisplayName(unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetFlags@RegistryTypeLibRegistration@@UEAAJPEAK@Z
    virtual long GetFlags(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetGuid@RegistryTypeLibRegistration@@UEAAJPEAU_GUID@@@Z
    virtual long GetGuid(_GUID *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetHelpDir@RegistryTypeLibRegistration@@UEAAJPEAPEAG@Z
    virtual long GetHelpDir(unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetLcid@RegistryTypeLibRegistration@@UEAAJPEAK@Z
    virtual long GetLcid(unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetVersion@RegistryTypeLibRegistration@@UEAAJPEAPEAG@Z
    virtual long GetVersion(unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetWin32Path@RegistryTypeLibRegistration@@UEAAJPEAPEAG@Z
    virtual long GetWin32Path(unsigned short * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetWin64Path@RegistryTypeLibRegistration@@UEAAJPEAPEAG@Z
    virtual long GetWin64Path(unsigned short * *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0RegistryTypeLibRegistration@@QEAA@U_GUID@@PEBGKPEAVReferencedRegistryKey@@$$QEAVRegistryKey@@@Z
    RegistryTypeLibRegistration(_GUID, unsigned short const *, unsigned long, ReferencedRegistryKey *, RegistryKey &&);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1RegistryTypeLibRegistration@@UEAA@XZ
    virtual ~RegistryTypeLibRegistration();
};
