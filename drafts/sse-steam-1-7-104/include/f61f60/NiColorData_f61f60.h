// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiColorData, NiObject: EXE_RTTI
// NiColorKey, KeyType, numKeys, keys, type, keySize: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorData::Functionf61f60, g_colorKeyDeleters331e790, g_colorKeySizes331eb92, ColorKeyDeleter, kNoInterpolation, gap00, gap14, gap25, newKeys, newCount, newType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiColorKey;

enum KeyType
{
    kNoInterpolation = 0
};

using ColorKeyDeleter = void (*)(NiColorKey* keys);

// Per key type: how to free a colour key array, and the size of one colour key.
extern ColorKeyDeleter const g_colorKeyDeleters331e790[];
extern const std::uint8_t g_colorKeySizes331eb92[];

class NiColorData
{
public:
    // Frees the current keys and adopts newKeys; an empty or missing array clears the data.
    void Functionf61f60(NiColorKey* newKeys, std::uint32_t newCount, KeyType newType);

    std::uint8_t gap00[0x10];
    // 10
    std::uint32_t numKeys;
    std::uint32_t gap14;
    // 18
    NiColorKey* keys;
    // 20
    KeyType type;
    // 24
    std::uint8_t keySize;
    std::uint8_t gap25[0x3];
};
static_assert(0x28 == sizeof(NiColorData), "colour data size");
