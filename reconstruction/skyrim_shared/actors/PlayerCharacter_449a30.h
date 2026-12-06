// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, Character, Actor, TESObjectREFR, TESObjectCELL, TESWorldSpace: EXE_RTTI
// NiPoint3, x, y, z, parentCell, GetWorldspace, cellFlags, IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::IsNearPoint449a30, placedAt, kInteriorFlag, g_minHeightRange20a0298, point, otherCell, otherWorld, reach, ownCell, sameSpace, heightRange, dx, dy, gap00, gap42: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class TESWorldSpace
{
};

class TESObjectCELL
{
public:
    static constexpr std::uint16_t kInteriorFlag = 1;

    bool IsInteriorCell() const { return (cellFlags & kInteriorFlag) != 0; }

    std::uint8_t gap00[0x40];
    // 0x40
    std::uint16_t cellFlags;
    std::uint8_t gap42[0x6];
};

class TESObjectREFR
{
public:
    TESWorldSpace* GetWorldspace() const;

    std::uint8_t gap00[0x54];
    // 0x54
    NiPoint3 placedAt;
    // 0x60
    TESObjectCELL* parentCell;
};
static_assert(0x60 == offsetof(TESObjectREFR, parentCell), "parent cell at 0x60");

class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
};

// a game setting value: the least height difference the test tolerates
extern float g_minHeightRange20a0298;

class PlayerCharacter : public Character
{
public:
    // Whether the reference is in the same interior cell, or else the same world space, as the
    // point, within the reach horizontally and within the larger of the reach and the setting
    // vertically.
    bool IsNearPoint449a30(const NiPoint3& point, TESObjectCELL* otherCell, TESWorldSpace* otherWorld, float reach);
};
