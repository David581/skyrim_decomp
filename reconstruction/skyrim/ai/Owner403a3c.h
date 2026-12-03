// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x44e914 (skyrim/ai/BGSPackageDataRefOLD_44e914): source copied, names replaced by placeholders.
// PackageDataPrimaryBase: GUESS(low)
// Owner403a3c: GUESS(low) STANDIN
// PackageDataSecondaryBase: GUESS(low) STANDIN
#pragma once
#include "BGSPackageDataRefOLD_44e914.h"

class Owner403a3c : public PackageDataPrimaryBase, public PackageDataSecondaryBase
{
public:
    Owner403a3c();
    virtual ~Owner403a3c();
};

