// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSPackageDataRefOLD, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageDataPrimaryBase, PackageDataSecondaryBase: GUESS(low)
#pragma once

class PackageDataPrimaryBase
{
public:
    virtual ~PackageDataPrimaryBase();  // 00
};
static_assert(sizeof(PackageDataPrimaryBase) == 0x8, "PackageDataPrimaryBase size");

class PackageDataSecondaryBase
{
public:
    virtual ~PackageDataSecondaryBase();  // 00
};

class BGSPackageDataRefOLD : public PackageDataPrimaryBase, public PackageDataSecondaryBase
{
public:
    BGSPackageDataRefOLD();
    virtual ~BGSPackageDataRefOLD();
};
