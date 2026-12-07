// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Character, ScrapHeap: EXE_RTTI
// BSScrapArray, NiPoint3, NiPoint3::x, ::y, ::z, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6a7100, BSScrapArray::heap, ::entries, ::room, ::pad14, ::used, NiPoint3::DistanceSquaredTo, PlacedPoint6a7100, PlacedPoint6a7100::where, ::unk0C, TESObjectREFR::unk08, ::unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap;

struct NiPoint3
{
    float DistanceSquaredTo(const NiPoint3& a_from) const
    {
        const float dx = a_from.x - x;
        const float dy = a_from.y - y;
        const float dz = a_from.z - z;
        return dx * dx + dy * dy + dz * dz;
    }

    float x;
    float y;
    float z;
};

// One entry of the searched list: a position and data this search does not read.
struct PlacedPoint6a7100
{
    // 00
    NiPoint3 where;
    // 0C
    std::uint8_t unk0C[0x24];
};
static_assert(0x30 == sizeof(PlacedPoint6a7100), "point entry size");

template <class T>
class BSScrapArray
{
public:
    // 00
    ScrapHeap* heap;
    // 08
    T* entries;
    // 10
    std::uint32_t room;
    // 14
    std::uint32_t pad14;
    // 18
    std::uint32_t used;
};

struct OBJ_REFR
{
    // 00
    void* objectReference;
    // 08
    NiPoint3 angle;
    // 14
    NiPoint3 location;
};

class TESObjectREFR
{
public:
    // 00
    std::uint64_t unk08[0x8];
    // 40
    OBJ_REFR data;
};

class Character : public TESObjectREFR
{
public:
    // Index of the entry nearest to this character, or -1 for an empty list.
    std::int32_t Function6a7100(const BSScrapArray<PlacedPoint6a7100>& a_points) const;
};
