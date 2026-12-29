// Source exposure: mixed (merged units of this project; community headers and sibling sources through the included header; the pinned image listing).
// Code origin: declarations follow the merged unmapped/support/MenuTransformBlend_980280.h, whose Start calls the compared function; the rest is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTransformBlend_9781d0, Apply, node, from, to, startTime, duration, Pose, rotation, translation, fraction: GUESS(low) STANDIN; as in that merged unit
// NiMatrix3: from gamebryo/nimain/NiMatrix3_ede280.h, labelled there
// Node, NiQuaternion_9781d0, NiUpdateData_9781d0: STANDIN GUESS(low); partial views of the scene node and of the engine's own types
// ToRotation, UpdateObjectUpwards, time, flags, localRotate, localTranslate, PlayMenuSound, g_counterValue3275610, state1B8, selectedSkill1C0: GUESS(low); as in merged units
// Glow, glows, isRunning, kArrived, kIdle, kSkills, g_stopSound197f688, g_glowSound1980460, Function<address>, unk<offset>: GUESS(low)
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiMatrix3_ede280.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

struct NiQuaternion_9781d0
{
    // guess: sets this rotation to the one a part of the way between two others.
    void Functionef8b30(float a_t, const NiQuaternion_9781d0& a_from, const NiQuaternion_9781d0& a_to);  // callee at 0xef8b30
    // Writes the rotation as a matrix.
    void ToRotation(NiMatrix3& a_rotation) const;  // callee at 0x2fbdf0

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion_9781d0) == 0x10, "NiQuaternion_9781d0 size");

struct NiUpdateData_9781d0
{
    // Starts at time zero without flags.
    NiUpdateData_9781d0() : time(0.0f), flags(0) {}

    float         time;   // 00
    std::uint32_t flags;  // 04
};

// The rotating and moving scene of the skills menu.
struct MenuTransformBlend_9781d0
{
    static constexpr std::int32_t kIdle = 0;
    static constexpr std::int32_t kArrived = 1;
    static constexpr std::size_t  kSkills = 18;

    struct Node
    {
        void UpdateObjectUpwards(NiUpdateData_9781d0& a_data);  // callee at 0xee0930

        std::uint8_t     unk00[0x48];     // 00
        NiMatrix3 localRotate;     // 48
        NiPoint3         localTranslate;  // 6C
    };

    struct Pose
    {
        NiQuaternion_9781d0 rotation;     // 00
        NiPoint3            translation;  // 10
    };

    // One skill that lights up.
    struct Glow
    {
        std::uint64_t unk00;      // 00
        std::uint32_t unk08;      // 08
        std::uint32_t startTime;  // 0C
    };

    void Apply(float fraction);  // compared: 0x9781d0

    std::uint8_t  unk000[0x40];      // 000
    Node*         node;              // 040
    std::uint8_t  unk048[0x50];      // 048
    Glow          glows[kSkills];    // 098
    std::int32_t  state1B8;          // 1B8
    std::uint32_t unk1BC;            // 1BC
    std::int32_t  selectedSkill1C0;  // 1C0
    std::uint8_t  unk1C4[0x7C];      // 1C4
    Pose          from;              // 240
    Pose          to;                // 25C
    float         startTime;         // 278
    float         duration;          // 27C
    std::uint8_t  unk280[0x9C];      // 280
    bool          isRunning;         // 31C
    std::uint8_t  unk31D;            // 31D
    bool          unk31E;            // 31E
    std::uint8_t  unk31F;            // 31F
    bool          unk320;            // 320
};
static_assert(offsetof(MenuTransformBlend_9781d0, glows) == 0x98, "glows offset");
static_assert(offsetof(MenuTransformBlend_9781d0, state1B8) == 0x1B8, "state1B8 offset");
static_assert(offsetof(MenuTransformBlend_9781d0, from) == 0x240, "from offset");
static_assert(offsetof(MenuTransformBlend_9781d0, startTime) == 0x278, "startTime offset");
static_assert(offsetof(MenuTransformBlend_9781d0, unk320) == 0x320, "unk320 offset");

extern std::uint32_t g_counterValue3275610;  // data at 0x3275610, milliseconds

extern const char g_stopSound197f688[];  // data at 0x197f688, the name of the sound of the arrival
extern const char g_glowSound1980460[];  // data at 0x1980460, the name of the sound of a skill that lights up

void PlayMenuSound(const char* a_name);  // callee at 0x9920a0
