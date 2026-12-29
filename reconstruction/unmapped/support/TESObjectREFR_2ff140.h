// Source exposure: mixed (the pinned image listing, community declarations, sibling names and CrashLogger PDB names via project headers).
// Code origin: adapted from the project skyrim_shared/refs/TESObjectREFR_2ff030 unit and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, ExtraDataList, ExtraUsedMarkers, BSExtraData: EXE_RTTI
// ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetByType, ExtraDataType, kUsedMarkers, TESObjectREFR::data, ::extraList, OBJ_REFR, OBJ_REFR::objectReference, TESForm::formType, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetMarkerUser, kRecord7eType, kFurnitureFormType, markerIndex, ignoreReservations, usedMarkers, reservations, user, list, unkNN: GUESS(low)
// ActorHandle, ExtraReservedMarkers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraUsedMarkers::GetMarkerUser, ExtraReservedMarkers::GetMarkerReserver: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via TESObjectREFR_2ff700.h.
// g_invalidHandle219e55c: GUESS(low); from the fallback comparison.
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there.
// Adapted bodies: ExtraDataList::GetByType from skyrim_shared/refs/TESObjectREFR_2ff030.h of this project.
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"
#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"

enum class ExtraDataType
{
    kUsedMarkers = 0x12
};

// Extra data type for marker reservations.
constexpr ExtraDataType kRecord7eType = static_cast<ExtraDataType>(0x7E);

class Actor;
using ActorHandle = BSPointerHandle<Actor>;
extern const std::uint32_t g_invalidHandle219e55c;

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;
};

class ExtraUsedMarkers : public BSExtraData
{
public:
    ActorHandle GetMarkerUser(std::uint32_t markerIndex) const;  // 0x1820a0
};

// The reservations for this reference.
class ExtraReservedMarkers : public BSExtraData
{
public:
    ActorHandle GetMarkerReserver(std::uint32_t markerIndex) const;  // 0x1824d0
};

class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(ExtraDataType type) const;

    // The record of the given type, found under the list's read lock.
    BSExtraData* GetByType(ExtraDataType type) const
    {
        BSReadLockGuard guard(_lock);
        return GetExtraDataUnsafe(type);
    }

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");

class TESBoundObject
{
public:
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    std::uint8_t unk08[0x18];
};

class TESObjectREFR
{
public:
    enum : std::uint8_t
    {
        kFurnitureFormType = 0x28
    };

    ActorHandle GetMarkerUser(std::uint32_t markerIndex, bool ignoreReservations);

    std::uint8_t unk00[0x40];
    // 40
    OBJ_REFR data;
    std::uint8_t unk60[0x10];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
