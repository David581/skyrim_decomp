// Source exposure: mixed (CrashLogger PDB names, merged package declarations with community and sibling names and the pinned image listing).
// Code origin: original reconstruction using the field pattern of TESUseWeaponPackageData_4a1aa0.h and field meanings from TESUseWeaponPackageData_4a1770.h.
// SPDX-License-Identifier: CC0-1.0
// TESPackageData, TESUseWeaponPackageData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: fo4-private@1b765c70 src/Shared/AI/PackageDataUseWeapon.cpp:77 (indirect naming context through TESUseWeaponPackageData_4a1770.h)
// TESUseWeaponPackageData::TESUseWeaponPackageData: SIBLING(fo4-private@1b765c70, author-permission); class name also recorded for the comparison method
// WeaponBurstRecord, attackTarget, location, weapon, alwaysHit, noDamage, crouch, holdFire, volleyFire, repeatFire: GUESS(low); interpreted from the adjacent package constructors
// burstCount, minShots, maxShots, minWait, maxWait, data, WeaponTarget, WeaponLocation, WeaponForm: GUESS(low); input lacks an explicit weapon
#pragma once

#include <cstdint>

struct WeaponBurstRecord
{
    std::uint8_t alwaysHit;
    std::uint8_t noDamage;
    std::uint8_t crouch;
    std::uint8_t holdFire;
    std::uint8_t volleyFire;
    std::uint16_t burstCount;
    std::uint16_t minShots;
    std::uint16_t maxShots;
    float minWait;
    float maxWait;
};

class WeaponTarget;
class WeaponLocation;
class WeaponForm;

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

class TESUseWeaponPackageData : public TESPackageData
{
public:
    explicit TESUseWeaponPackageData(WeaponBurstRecord data);

    WeaponTarget* attackTarget;    // 08
    WeaponLocation* location;      // 10
    std::uint8_t alwaysHit;        // 18
    std::uint8_t noDamage;         // 19
    std::uint8_t crouch;           // 1A
    std::uint8_t holdFire;         // 1B
    std::uint8_t volleyFire;       // 1C
    bool repeatFire;               // 1D
    std::uint16_t burstCount;      // 1E
    std::uint16_t minShots;        // 20
    std::uint16_t maxShots;        // 22
    float minWait;                 // 24
    float maxWait;                 // 28
    WeaponForm* weapon;            // 30
};
