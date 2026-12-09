// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x44e914 (skyrim/ai/BGSPackageDataRefOLD_44e914): source copied, names replaced by placeholders.
// PackageDataPrimaryBase: GUESS(low)
// Owner10e48f0: GUESS(low) STANDIN
// PackageDataSecondaryBase: GUESS(low) STANDIN
// BGSPackageDataRefOLD_44e914: the same target the matched twin at 0x44e914 uses, named after that twin, not after its own address.
// Class names and folder are inherited from the matched twin at 0x44e914 only; they are not established for this address.
#pragma once
#include "BGSPackageDataRefOLD_44e914.h"

class Owner10e48f0 : public PackageDataPrimaryBase, public PackageDataSecondaryBase
{
public:
    Owner10e48f0();
    virtual ~Owner10e48f0();
};
