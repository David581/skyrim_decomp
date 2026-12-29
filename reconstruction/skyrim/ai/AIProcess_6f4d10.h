// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementParameters, PathingRequestFlee: EXE_RTTI STANDIN; partial views
// BSPathingAvoidNodeArray, BSPathingAvoidNodeArray::~BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; the engine derives it from an array class of its own
// BSPathingAvoidNode, TESRace, SpectatorPackage: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, because skyrim/ai/SpectatorPackage_7c1200.h brings an Actor of its own
// SpectatorPackage::IsComplete: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequestFlee::PathingRequestFlee, fFleeDistance, SpectatorPackage::Update, MakeCombatComment, LookAtCombatants, CreateAvoidNodeArray, GetEventCenter, iLastPathRequestTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetEventRadius, apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IncRef, DecRef, IncRefCount, DecRefCount, refCount, CantOpenDoors, abFlag: GUESS(low)
// dataFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kCantOpenDoors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a mask there
// items, capacity, count: GUESS(low); the parts of an engine array
// fAISpectatorShutdownDistance, fDefaultAngleTolerance: GUESS(low); the name that each setting holds in the image
// g_counterValue3275610, unk<offset>: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e3bc40.cpp:41 resembles IMovementParameters::IncRef and DecRef (:42) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_6_f2_mnipoint3copy-nipoint3math-nipoint3.cpp:121 resembles BSPathingAvoidNodeArray::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// The other classes: from skyrim/ai/AIProcess_7146e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "AIProcess_7146e0.h"

// The speeds and turn rates that a path is walked with. Partial view: the later virtual functions are left out.
class IMovementParameters
{
public:
    virtual ~IMovementParameters();  // 00

    // The count is shared by several threads.
    void IncRef() { _InterlockedIncrement(&refCount); }
    long DecRef() { return _InterlockedDecrement(&refCount); }  // atomic: other threads release references too

    long refCount;  // 08
};
static_assert(sizeof(IMovementParameters) == 0x10, "IMovementParameters size");

struct BSPathingAvoidNode;

// The places that a path keeps away from: an array of the engine and its count.
class BSPathingAvoidNodeArray
{
public:
    ~BSPathingAvoidNodeArray();  // external: 0x46cf60

    // The count is shared by several threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // The last user deletes the array.
    void DecRefCount()
    {
        // atomic: other threads release references too
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    BSPathingAvoidNode* items;  // 00
    std::uint32_t capacity;     // 08
    std::uint32_t unk0C;        // 0C
    std::uint32_t count;        // 10
    std::uint32_t unk14;        // 14
    long refCount;              // 18
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

// Asks for a path that leads away from the places to avoid.
class PathingRequestFlee : public PathingRequest
{
public:
    PathingRequestFlee();  // external: 0x4f4e80

    float fFleeDistance;  // 100
};
static_assert(offsetof(PathingRequestFlee, fFleeDistance) == 0x100, "PathingRequestFlee::fFleeDistance offset");
static_assert(sizeof(PathingRequestFlee) == 0x108, "PathingRequestFlee size");

// What the actors of one race have in common. Partial view.
class TESRace : public TESForm
{
public:
    // Whether actors of this race are kept from opening doors.
    bool CantOpenDoors() const { return (dataFlags >> kCantOpenDoors) & 1; }

    static constexpr std::uint32_t kCantOpenDoors = 20;

    std::uint8_t unk20[0xE8];  // 020
    std::uint32_t dataFlags;   // 108
};
static_assert(offsetof(TESRace, dataFlags) == 0x108, "TESRace::dataFlags offset");

// Has an actor stand and watch a fight. Partial view.
class SpectatorPackage : public TESPackage
{
public:
    bool IsComplete() const;                                // external: 0x7c0c50
    void Update(Actor* apActor);                            // external: 0x7c0c70
    void MakeCombatComment(Actor* apActor, bool abFlag);    // external: 0x7c1200
    void LookAtCombatants(Actor* apActor, bool abFlag);     // external: 0x7c1430
    BSPathingAvoidNodeArray* CreateAvoidNodeArray() const;  // external: 0x7c1aa0
    NiPoint3 GetEventCenter() const;                        // external: 0x7c1f00
    float GetEventRadius() const;                           // external: 0x7c1f30

    std::uint8_t unk48[0x98];            // 48
    std::uint32_t iLastPathRequestTime;  // E0, in milliseconds
};
static_assert(offsetof(SpectatorPackage, iLastPathRequestTime) == 0xE0, "SpectatorPackage::iLastPathRequestTime offset");

extern Setting fAISpectatorShutdownDistance;  // external: 0x209fa20
extern Setting fDefaultAngleTolerance;        // external: 0x20a0e90, in degrees
extern std::uint32_t g_counterValue3275610;   // external: 0x3275610, the clock of the game in milliseconds
