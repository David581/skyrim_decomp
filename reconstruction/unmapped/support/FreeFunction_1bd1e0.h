// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, with one adapted constructor; the fields of the launch data follow the community declaration named in the header.
// LaunchData_1bd1e0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Projectile::LaunchData
// origin, contactNormal, projectileBase, shooter, combatController, weaponSource, ammoSource, angleZ, angleX, desiredTarget, parentCell, spell, castingSource, enchantItem, poison, area, power, scale, alwaysHit, noDamageOutsideCombat, autoAim, chainShatter, useOrigin, deferInitialization, forceConeOfFire: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk50, unk60, unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The merged TESWorldSpace_310ff0.h and Projectile_7f8a50.h declare the world space and the launch data too, but each with a NiPoint3 of its own, so both cannot be included here
// Function1bd1e0, kProjectileFormType_1bd1e0, kNoCastingSource_1bd1e0, Handle_1bd1e0, Vec3_1bd1e0, Form_1bd1e0, Cell_1bd1e0, WorldSpace_1bd1e0, CellAtCoordinates, LaunchProjectile_1bd1e0, FloorToInt_1bd1e0, g_nullHandle_1bd1e0, g_zeroPoint_1bd1e0: GUESS(low) STANDIN; original names unknown
// Adapted bodies: the constructor of LaunchData_1bd1e0, from LaunchData of the merged skyrim_shared/refs/GrenadeProjectile_7f9ae0.h
#pragma once

#include <cstddef>
#include <cstdint>

// The form type of a projectile, and the number that stands for no casting source.
constexpr std::uint8_t  kProjectileFormType_1bd1e0 = 0x32;
constexpr std::uint32_t kNoCastingSource_1bd1e0 = 4;

struct Handle_1bd1e0 {
    std::uint32_t value;
};

static_assert(sizeof(Handle_1bd1e0) == 0x04, "Handle_1bd1e0 size");

extern Handle_1bd1e0 g_nullHandle_1bd1e0;

struct Vec3_1bd1e0 {
    Vec3_1bd1e0() = default;
    Vec3_1bd1e0(const Vec3_1bd1e0& a_other)
        : x(a_other.x)
        , y(a_other.y)
        , z(a_other.z) {}

    Vec3_1bd1e0& operator=(const Vec3_1bd1e0& a_other) {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

static_assert(sizeof(Vec3_1bd1e0) == 0x0C, "Vec3_1bd1e0 size");

extern const Vec3_1bd1e0 g_zeroPoint_1bd1e0;

struct Form_1bd1e0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};

static_assert(offsetof(Form_1bd1e0, formType1A) == 0x1A, "Form_1bd1e0::formType1A offset");

struct Cell_1bd1e0;

struct WorldSpace_1bd1e0 {
    Cell_1bd1e0* CellAtCoordinates(std::int32_t a_x, std::int32_t a_y) const;  // callee at 0x1b4b50
};

struct LaunchData_1bd1e0 {
    LaunchData_1bd1e0()
        : contactNormal(g_zeroPoint_1bd1e0)
        , projectileBase(nullptr)
        , shooter(nullptr)
        , combatController(nullptr)
        , weaponSource(nullptr)
        , ammoSource(nullptr)
        , angleZ(0.0f)
        , angleX(0.0f)
        , unk50(nullptr)
        , desiredTarget(nullptr)
        , unk60(0.0f)
        , unk64(0.0f)
        , parentCell(nullptr)
        , spell(nullptr)
        , castingSource(kNoCastingSource_1bd1e0)
        , enchantItem(nullptr)
        , poison(nullptr)
        , area(0)
        , power(1.0f)
        , scale(1.0f)
        , alwaysHit(false)
        , noDamageOutsideCombat(false)
        , autoAim(true)
        , chainShatter(false)
        , useOrigin(false)
        , deferInitialization(false)
        , forceConeOfFire(false) {}

    virtual ~LaunchData_1bd1e0();

    Vec3_1bd1e0 origin;
    Vec3_1bd1e0 contactNormal;
    Form_1bd1e0* projectileBase;
    void* shooter;
    void* combatController;
    void* weaponSource;
    void* ammoSource;
    float angleZ;
    float angleX;
    void* unk50;
    void* desiredTarget;
    float unk60;
    float unk64;
    Cell_1bd1e0* parentCell;
    void* spell;
    std::uint32_t castingSource;
    void* enchantItem;
    void* poison;
    std::int32_t area;
    float power;
    float scale;
    bool alwaysHit;
    bool noDamageOutsideCombat;
    bool autoAim;
    bool chainShatter;
    bool useOrigin;
    bool deferInitialization;
    bool forceConeOfFire;
};

static_assert(offsetof(LaunchData_1bd1e0, origin) == 0x08, "LaunchData_1bd1e0::origin offset");
static_assert(offsetof(LaunchData_1bd1e0, contactNormal) == 0x14, "LaunchData_1bd1e0::contactNormal offset");
static_assert(offsetof(LaunchData_1bd1e0, projectileBase) == 0x20, "LaunchData_1bd1e0::projectileBase offset");
static_assert(offsetof(LaunchData_1bd1e0, angleZ) == 0x48, "LaunchData_1bd1e0::angleZ offset");
static_assert(offsetof(LaunchData_1bd1e0, parentCell) == 0x68, "LaunchData_1bd1e0::parentCell offset");
static_assert(offsetof(LaunchData_1bd1e0, castingSource) == 0x78, "LaunchData_1bd1e0::castingSource offset");
static_assert(offsetof(LaunchData_1bd1e0, power) == 0x94, "LaunchData_1bd1e0::power offset");
static_assert(offsetof(LaunchData_1bd1e0, alwaysHit) == 0x9C, "LaunchData_1bd1e0::alwaysHit offset");
static_assert(sizeof(LaunchData_1bd1e0) == 0xA8, "LaunchData_1bd1e0 size");

Handle_1bd1e0* LaunchProjectile_1bd1e0(Handle_1bd1e0* a_out, LaunchData_1bd1e0* a_data);  // callee at 0x7f9300

inline std::int32_t FloorToInt_1bd1e0(float a_value) {
    const float truncated = static_cast<float>(static_cast<std::int32_t>(a_value));
    return static_cast<std::int32_t>(a_value - truncated >= 0.0f ? truncated : truncated - 1.0f);
}

Handle_1bd1e0* Function1bd1e0(
    void*,
    Handle_1bd1e0* a_out,
    Form_1bd1e0* a_form,
    const Vec3_1bd1e0* a_origin,
    const Vec3_1bd1e0* a_angles,
    Cell_1bd1e0* a_cell,
    const WorldSpace_1bd1e0* a_world);
