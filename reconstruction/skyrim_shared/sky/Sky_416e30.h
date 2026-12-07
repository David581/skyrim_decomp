// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TES::GetSingleton resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TES.cpp:12 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sky, Sky::extLightingOverride, BGSLightingTemplate, TESObjectCELL, TES, GetSky: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::GetSingleton, TES::interiorCell, Sky::fogNear, Sky::fogFar, Sky::fogPower, Sky::fogClamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_tes, TES::CurrentInterior, Sky::Function416e30, BGSLightingTemplate::Function295880, Function2958a0, Function2958c0, Function2958e0, TESObjectCELL::Function2bc310, Function2bc380, Function2bc3f0, Function2bc460, g_fogNearRatio1869ddc, unk00, unk30, unknown19C: GUESS(low)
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

class TESObjectCELL
{
public:
    // callees at 0x2bc310, 0x2bc380, 0x2bc3f0 and 0x2bc460, not compared here
    float Function2bc310() const;
    float Function2bc380() const;
    float Function2bc3f0() const;
    float Function2bc460() const;
};

class TES;
extern TES* g_tes;

class TES
{
public:
    static TES* GetSingleton() { return g_tes; }
    TESObjectCELL* CurrentInterior() const { return interiorCell; }

    std::uint8_t unk00[0xC0];
    // C0
    TESObjectCELL* interiorCell;
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "interior cell sits at C0");

// the ratio of the fog near distance to the far distance used when the near distance is unusable
extern const float g_fogNearRatio1869ddc;

class Sky
{
public:
    // Reads the four fog values from the given template, the interior cell, the override
    // template or the sky itself, then keeps the distances in a sane range.
    void Function416e30(const BGSLightingTemplate* lighting, float& nearDistance, float& farDistance,
        float& power, float& clamp);  // compared: 0x416e30

    std::uint8_t unk00[0x28];
    // 028
    BGSLightingTemplate* extLightingOverride;
    std::uint8_t unk30[0x194 - 0x30];
    // 194
    float fogNear;
    // 198
    float fogFar;
    std::uint8_t unknown19C[0x1A8 - 0x19C];
    // 1A8
    float fogPower;
    // 1AC
    float fogClamp;
};
static_assert(offsetof(Sky, extLightingOverride) == 0x28, "lighting override sits at 28");
static_assert(offsetof(Sky, fogNear) == 0x194, "fog near sits at 194");
static_assert(offsetof(Sky, fogClamp) == 0x1AC, "fog clamp sits at 1AC");

// callee at 0x1c7d00, not compared here
Sky* GetSky();
