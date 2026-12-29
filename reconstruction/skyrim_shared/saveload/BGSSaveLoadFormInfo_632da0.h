// Source exposure: mixed (CommonLibSSE-NG declarations through the merged TESForm header; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; layout, table lengths and callees read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_f_o2.cpp:247
// Adapted bodies: BGSSaveLoadFormInfo::SetFormType, from the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_f_o2.cpp:247 (CC0-1.0)
// BGSSaveLoadFormInfo, BGSSaveLoadFormInfo::SetFormType, LogLoadGameError: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadFormInfo::typeAndLength, BGSSaveLoadFormInfo::version, BGSSaveLoadFormInfo::kLengthMask, kFormTypeCount, g_saveFormTypeCount3230020, g_saveFormTypes3230030, g_unsavedFormTypeFormat190ba50, g_emptyText1b58020, a_formType, a_format: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The log call takes a format text and its arguments. Two merged headers declare it with fixed
// parameters (bssystem/Win32FileType_61c130.h, skyrim_shared/saveload/BGSSaveGameBuffer.h); the
// function itself reads a variable argument list.
void LogLoadGameError(const char* a_format, ...);  // callee at 0x614100, declared only

// Number of form types the game knows.
constexpr std::uint32_t kFormTypeCount = 0x8A;

extern std::uint32_t g_saveFormTypeCount3230020;             // how many form types a save can hold
extern std::uint8_t  g_saveFormTypes3230030[kFormTypeCount];  // form type to compact save type, 0xFF where a save cannot hold it
extern const char    g_unsavedFormTypeFormat190ba50[];       // message for a form type that a save cannot hold
extern const char    g_emptyText1b58020[];

// The header of one changed form in a save: its compact form type and the width of its lengths.
class BGSSaveLoadFormInfo
{
public:
    // The bits of the first byte that give the width of the lengths.
    static constexpr std::uint8_t kLengthMask = 0xC0;

    void SetFormType(std::uint32_t a_formType);  // compared: 0x632da0

    std::uint8_t typeAndLength;  // 00
    std::uint8_t version;        // 01
};
static_assert(offsetof(BGSSaveLoadFormInfo, version) == 0x1, "BGSSaveLoadFormInfo::version offset");
static_assert(sizeof(BGSSaveLoadFormInfo) == 0x2, "BGSSaveLoadFormInfo size");
