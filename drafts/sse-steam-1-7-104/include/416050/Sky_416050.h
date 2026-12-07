// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sky, Sky::GetCurrentRoomLightingTemplate, Sky::GetPreviousRoomLightingTemplate, Sky::lightingTransition, BGSLightingTemplate: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::fogNear, Sky::fogFar, Sky::fogPower, Sky::fogClamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::Function416050, Sky::Function416e30, BGSLightingTemplate::Function295880, Function2958a0, Function2958c0, Function2958e0, gap00, gap3C, gap19C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLightingTemplate
{
public:
    // callees at 0x295880, 0x2958a0, 0x2958c0 and 0x2958e0, not compared here
    float Function295880() const;
    float Function2958a0() const;
    float Function2958c0() const;
    float Function2958e0() const;
};

class Sky
{
public:
    // Sets the fog of an interior from the lighting templates of the rooms it passes between.
    void Function416050();  // compared: 0x416050

    // callee at 0x416e30, compared in its own unit
    void Function416e30(const BGSLightingTemplate* lighting, float& nearDistance, float& farDistance,
        float& power, float& clamp);
    // callees at 0x419b30 and 0x419c80, not compared here
    BGSLightingTemplate* GetCurrentRoomLightingTemplate();
    BGSLightingTemplate* GetPreviousRoomLightingTemplate();

    void* gap00[0x7];
    // 038
    float lightingTransition;
    std::uint8_t gap3C[0x194 - 0x3C];
    // 194
    float fogNear;
    // 198
    float fogFar;
    std::uint8_t gap19C[0x1A8 - 0x19C];
    // 1A8
    float fogPower;
    // 1AC
    float fogClamp;
};
static_assert(offsetof(Sky, lightingTransition) == 0x38, "lighting transition sits at 38");
static_assert(offsetof(Sky, fogNear) == 0x194, "fog near sits at 194");
static_assert(offsetof(Sky, fogClamp) == 0x1AC, "fog clamp sits at 1AC");
