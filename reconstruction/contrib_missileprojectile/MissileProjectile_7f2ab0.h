// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: MissileProjectile::ProcessImpacts from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc4110.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc4110.cpp:712
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_9_o2.cpp:1782 resembles Projectile::IsFlagSet (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// MissileProjectile, Projectile, VATS, impactResult, RE::ImpactResult, kDestroy, kBounce, kImpale, kStick, range, distanceMoved, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; ImpactResult is not nested in a class there
// Projectile::Kill, alpha: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); NG calls alpha transparency
// MissileProjectile::ProcessImpacts, Projectile::ProcessImpacts, ProcessBounce, ProcessImpale, ProcessStick, SetFirstProjectile, SetLastProjectile, ImpactData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// firstProjectile, lastProjectile: GUESS(low); the Fallout source has spFirstProjectile and spLastProjectile
// impacts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG gives 098 and 0A0 for it, here it is at 0A0
// Function7fbfa0, BSSimpleList, IsEmpty, IsFlagSet, kHitScan, kPassedThrough, kFrameTime, g_vats31a5720, unk00, unk0B0, unk19C, unk1A8, unk1CC, unk1D8, a_flag, a_projectile: GUESS(low); kHitScan, unk00 and unk1A8 are not the members of those names in NG
// item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a list node in NG
// commandList, cameraShot, safetyTime, cameraTime, castingAfterKillDelay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of VATS
// VATS::mode, VATS::cameraShotQueue: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG has VATSMode and unk28 at these places
// ArrayStorage::data, ArrayStorage::capacity, ArrayStorage::size: GUESS(low); after _data, _capacity and _size of the array classes in CommonLibSSE-NG
// ArrayStorage, ArrayStorage::unk0C, ArrayStorage::unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Projectile;

template <class T>
class BSSimpleList
{
public:
    bool IsEmpty() const { return !next && !item; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

struct ImpactData;

// The storage of an engine array.
struct ArrayStorage
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ArrayStorage) == 0x18, "ArrayStorage size");

class VATS
{
public:
    void SetFirstProjectile(Projectile* a_projectile);  // callee at 0x8080c0, declared only
    void SetLastProjectile(Projectile* a_projectile);   // callee at 0x808140, declared only

    std::uint64_t unk00;                  // 00
    ArrayStorage  commandList;            // 08
    std::uint32_t mode;                   // 20
    void*         cameraShotQueue;        // 28
    void*         cameraShot;             // 30
    float         safetyTime;             // 38
    float         cameraTime;             // 3C
    float         castingAfterKillDelay;  // 40
    Projectile*   firstProjectile;        // 48
    Projectile*   lastProjectile;         // 50
};
static_assert(offsetof(VATS, firstProjectile) == 0x48, "VATS::firstProjectile offset");

extern VATS* g_vats31a5720;  // 0x31a5720

class Projectile
{
public:
    static constexpr std::uint32_t kHitScan = 0;
    static constexpr std::uint32_t kPassedThrough = 22;

    bool  ProcessImpacts();   // callee at 0x7fa910, declared only
    float Function7fbfa0();  // callee at 0x7fbfa0, declared only
    void  Kill();             // callee at 0x7f9d70, declared only

    bool IsFlagSet(std::uint32_t a_flag) const { return (static_cast<std::uint8_t>(flags >> a_flag) & 1) != 0; }

    std::uint8_t              unk00[0xA0];    // 000
    BSSimpleList<ImpactData*> impacts;        // 0A0
    std::uint8_t              unk0B0[0xE8];   // 0B0
    float                     range;          // 198
    std::uint8_t              unk19C[0x08];   // 19C
    float                     alpha;          // 1A4
    std::uint8_t              unk1A8[0x20];   // 1A8
    float                     distanceMoved;  // 1C8
    std::uint8_t              unk1CC[0x08];   // 1CC
    std::uint32_t             flags;          // 1D4
    std::uint64_t             unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, range) == 0x198, "Projectile::range offset");
static_assert(offsetof(Projectile, distanceMoved) == 0x1C8, "Projectile::distanceMoved offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class MissileProjectile : public Projectile
{
public:
    static constexpr float kFrameTime = 0.0333f;

    enum class ImpactResult : std::uint32_t
    {
        kDestroy = 1,
        kBounce = 2,
        kImpale = 3,
        kStick = 4
    };

    bool ProcessImpacts();

    void ProcessBounce();  // callee at 0x7f2c00, declared only
    void ProcessImpale();  // callee at 0x7f3080, declared only
    void ProcessStick();   // callee at 0x7f43a0, declared only

    ImpactResult impactResult;  // 1E0
};
static_assert(offsetof(MissileProjectile, impactResult) == 0x1E0, "MissileProjectile::impactResult offset");
