// Source exposure: mixed (the pinned image listing; sibling decompilation code, names and declarations).
// Code origin: adapted from the sibling body named below, fitted to the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:2469
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:2947
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_4_o2.cpp:37
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:13570
// Adapted bodies: NiControllerSequence::FindCorrespondingMorphFrame, NiTextKeyExtraData::GetKeys
// NiControllerSequence, FindCorrespondingMorphFrame, NiTextKeyExtraData, GetKeys, ms_kMorphTextKey, ms_iMorphTextKeyLength, pkSourceSequence, fSourceSequenceTime: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ComputeScaledTime, NiTextKey, GetTime, GetText: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_kText, m_uiNumKeys, m_pKeys: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// m_fTime, m_spTextKeys, m_fBeginKeyTime, m_fEndKeyTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" int __cdecl _stricmp(const char* a_left, const char* a_right);
extern "C" int __cdecl _strnicmp(const char* a_left, const char* a_right, std::size_t a_count);

// A named moment of a sequence.
class NiTextKey
{
public:
    // The time and the text of the key.
    float       GetTime() const { return m_fTime; }
    const char* GetText() const { return m_kText; }

    float       m_fTime;   // 00
    const char* m_kText;  // 08
};
static_assert(sizeof(NiTextKey) == 0x10, "NiTextKey size");

// Partial view: only the members this unit uses.
class NiTextKeyExtraData
{
public:
    // The keys and how many there are.
    NiTextKey* GetKeys(std::uint32_t& a_count) const
    {
        a_count = m_uiNumKeys;
        return m_pKeys;
    }

    std::uint8_t  unk00[0x18];
    std::uint32_t m_uiNumKeys;  // 18
    NiTextKey*    m_pKeys;      // 20
};
static_assert(offsetof(NiTextKeyExtraData, m_pKeys) == 0x20, "m_pKeys offset");

extern const char*   ms_kMorphTextKey;         // the start of the text of a morph key
extern std::uint32_t ms_iMorphTextKeyLength;   // the length of that start

// Partial view: only the members this unit uses.
class NiControllerSequence
{
public:
    float FindCorrespondingMorphFrame(NiControllerSequence* pkSourceSequence, float fSourceSequenceTime);  // compared: 0xf587f0
    float ComputeScaledTime(float a_time, bool a_storeLastTime);  // callee at 0xf58a80, declared only

    std::uint8_t        unk00[0x38];
    NiTextKeyExtraData* m_spTextKeys;     // 38
    std::uint8_t        unk40[0x8];
    float               m_fBeginKeyTime;  // 48
    float               m_fEndKeyTime;    // 4C
};
static_assert(offsetof(NiControllerSequence, m_spTextKeys) == 0x38, "m_spTextKeys offset");
static_assert(offsetof(NiControllerSequence, m_fBeginKeyTime) == 0x48, "m_fBeginKeyTime offset");
