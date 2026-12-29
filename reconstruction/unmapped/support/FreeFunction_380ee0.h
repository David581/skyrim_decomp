// Source exposure: mixed (sibling sources; community declarations through the included headers; the pinned image listing).
// Code origin: the command follows the shape of the cited sibling body, which sets other values, and is otherwise written from the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_b_o2.cpp:47
// Adapted bodies: CommandDynamicResolution380ee0 in the .cpp, in part (CC0-1.0)
// CommandDynamicResolution380ee0, GraphicsState380ee0, SetDynamicWidth, SetDynamicHeight, GetDynamicWidth, GetDynamicHeight, GetPreviousDynamicWidth, GetPreviousDynamicHeight, backBufferWidth, backBufferHeight, dynamicWidth, dynamicHeight, previousDynamicWidth, previousDynamicHeight, dynamicResolutionLock, belowFullSize, kLowestRatio, kFullRatio, kTolerance, a_ratio, a_backBufferSize, QuantizeRatio, IsBelowFull, unk* fields: GUESS(low)
// gGraphicsState380ee0, gConsoleLog380ee0, gEnabled380ee0, g* texts: GUESS(low)
// SCRIPT_PARAMETER, ScriptData, Script, ScriptLocals, TESObjectREFR, ParseParameters: from bsscript/PackageDataCommands.h, labelled there; ConsoleLog: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bsscript/PackageDataCommands.h"
#include "../../skyrim/interface/ConsoleLog_90f1b0.h"

// The renderer's state. Partial view: the sizes that dynamic resolution works with.
class GraphicsState380ee0
{
public:
    static constexpr float kLowestRatio = 0.1f;
    static constexpr float kFullRatio = 1.0f;
    static constexpr float kTolerance = 0.0001f;

    // The used part of the back buffer; all of it while the ratios are locked.
    float GetDynamicWidth() const { return dynamicResolutionLock != 0 ? kFullRatio : dynamicWidth; }
    float GetDynamicHeight() const { return dynamicResolutionLock != 0 ? kFullRatio : dynamicHeight; }
    // The same for the ratios in use before the last change.
    float GetPreviousDynamicWidth() const { return dynamicResolutionLock != 0 ? kFullRatio : previousDynamicWidth; }
    float GetPreviousDynamicHeight() const { return dynamicResolutionLock != 0 ? kFullRatio : previousDynamicHeight; }

    // Uses only a part of the width from now on.
    void SetDynamicWidth(float a_ratio)
    {
        belowFullSize = IsBelowFull(a_ratio);
        const float ratio = QuantizeRatio(a_ratio, backBufferWidth);
        previousDynamicWidth = dynamicWidth;
        dynamicWidth = ratio;
    }

    // Uses only a part of the height from now on.
    void SetDynamicHeight(float a_ratio)
    {
        belowFullSize = IsBelowFull(a_ratio);
        const float ratio = QuantizeRatio(a_ratio, backBufferHeight);
        previousDynamicHeight = dynamicHeight;
        dynamicHeight = ratio;
    }

    std::uint8_t  unk000[0x24];           // 000
    std::uint32_t backBufferWidth;        // 024
    std::uint32_t backBufferHeight;       // 028
    std::uint8_t  unk02C[0xE8];           // 02C
    float         dynamicWidth;           // 114
    float         dynamicHeight;          // 118
    float         previousDynamicWidth;   // 11C
    float         previousDynamicHeight;  // 120
    std::uint32_t unk124;                 // 124
    std::uint32_t dynamicResolutionLock;  // 128
    std::uint16_t unk12C;                 // 12C
    bool          belowFullSize;          // 12E

private:
    // True when the ratio differs from the full size.
    static bool IsBelowFull(float a_ratio) { return std::fabs(a_ratio - kFullRatio) > kTolerance; }

    // Keeps a ratio within its limits and rounds it so that the used size is a multiple of four.
    static float QuantizeRatio(float a_ratio, std::uint32_t a_backBufferSize)
    {
        const float         raised = a_ratio > kLowestRatio ? a_ratio : kLowestRatio;
        const float         ratio = raised < kFullRatio ? raised : kFullRatio;
        const std::uint32_t steps = a_backBufferSize / 4;
        return static_cast<float>(static_cast<std::uint32_t>(ratio * steps)) / steps;
    }
};
static_assert(offsetof(GraphicsState380ee0, dynamicWidth) == 0x114, "dynamicWidth offset");
static_assert(offsetof(GraphicsState380ee0, dynamicResolutionLock) == 0x128, "dynamicResolutionLock offset");
static_assert(offsetof(GraphicsState380ee0, belowFullSize) == 0x12E, "belowFullSize offset");

extern GraphicsState380ee0 gGraphicsState380ee0;  // data at 0x33363a0
extern ConsoleLog*         gConsoleLog380ee0;     // data at 0x31dfb70
extern bool                gEnabled380ee0;         // data at 0x20b5878

// The words of the command and the lines it prints.
extern const char gEmptyText380ee0[];         // text at 0x1b58020
extern const char gStatusFormat380ee0[];      // text at 0x1844880
extern const char gWidthShort380ee0[];        // text at 0x1841be4
extern const char gWidthWord380ee0[];         // text at 0x18448e8
extern const char gWidthFormat380ee0[];       // text at 0x18448f0
extern const char gHeightShort380ee0[];       // text at 0x1844924
extern const char gHeightWord380ee0[];        // text at 0x1844928
extern const char gHeightFormat380ee0[];      // text at 0x1844930
extern const char gToggleWord380ee0[];        // text at 0x1844344
extern const char gToggleFormat380ee0[];      // text at 0x1844968
extern const char gOnText380ee0[];            // text at 0x17e038c
extern const char gOffText380ee0[];           // text at 0x1841758
extern const char gLastWord380ee0[];          // text at 0x1844988

bool CommandDynamicResolution380ee0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_script, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffset);  // compared: 0x380ee0
