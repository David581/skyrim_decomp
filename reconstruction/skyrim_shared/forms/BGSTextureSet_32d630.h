// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSTextureSet, GetTESTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTextureSetSlot, entries, unkC0, lo, hi: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSTextureSetSlot
{
    std::uint64_t lo;  // 00
    std::uint64_t hi;  // 08
};
static_assert(sizeof(BGSTextureSetSlot) == 0x10, "BGSTextureSetSlot size");

class BGSTextureSet
{
public:
    BGSTextureSetSlot* GetTESTexture(int a_index);  // slots 4..11 hold the textures

    BGSTextureSetSlot entries[12];                 // 00
    std::uint8_t      unkC0[0x130 - 0xC0];         // C0
};
static_assert(sizeof(BGSTextureSet) == 0x130, "BGSTextureSet size");
static_assert(offsetof(BGSTextureSet, entries) == 0x00, "BGSTextureSet::entries offset");
