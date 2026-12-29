// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: CombatCoverUtilities::CheckCover from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f2.cpp:309
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverUtilities, CombatCoverUtilities::CheckCover, BSNavmeshMath, BSNavmeshMath::LineSegmentToLine2DIntersection, CombatCoverEdge, intersection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); Skyrim passes one edge whose first byte is the height
// CombatCoverEdge::vertexArray, coverHeight, a_coverEdge, a_coverLocation, a_threatLocation: GUESS(low); the Fallout source has VertexArray, ucHeight, arCoverEdge, arCoverLocation and arThreatLocation
// Setting, SettingT, GameSettingCollection: EXE_RTTI
// Setting::GetFloatValue, Setting::floatValue, Setting::settingName: GUESS(low); the setting class follows the merged header skyrim_shared/actors/Character_8f23e0.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fCombatCoverCheckCoverHeightMin, fCombatCoverCheckCoverHeightOffset: OBSERVED; the settings' own names in the image
// kUnlimitedHeight, kHeightUnit, unk01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

// A game setting: a virtual table, the value and the setting's name.
class Setting
{
public:
    virtual ~Setting();

    float GetFloatValue() const { return floatValue; }

    float       floatValue;   // 08
    const char* settingName;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class GameSettingCollection;

template <class T>
class SettingT : public Setting
{
};

extern SettingT<GameSettingCollection> fCombatCoverCheckCoverHeightMin;
extern SettingT<GameSettingCollection> fCombatCoverCheckCoverHeightOffset;

struct BSNavmeshMath
{
    static bool LineSegmentToLine2DIntersection(const NiPoint3& a_start, const NiPoint3& a_end, const NiPoint3& a_lineStart,
                                                const NiPoint3& a_lineEnd, NiPoint3* a_intersection);  // callee at 0x11fb320, declared only
};

// An edge to take cover behind. The height is stored in steps of 16 units; 15 stands for a wall without a top.
struct CombatCoverEdge
{
    static constexpr std::uint8_t kUnlimitedHeight = 15;
    static constexpr float        kHeightUnit = 16.0f;

    std::uint8_t coverHeight;     // 00
    std::uint8_t unk01[0x23];     // 01
    NiPoint3     vertexArray[2];  // 24
};
static_assert(offsetof(CombatCoverEdge, vertexArray) == 0x24, "CombatCoverEdge::vertexArray offset");

class CombatCoverUtilities
{
public:
    static bool CheckCover(const CombatCoverEdge& a_coverEdge, const NiPoint3& a_coverLocation, const NiPoint3& a_threatLocation);
};
