// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSaveDataSystemUtility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Function159afa0, Function19ebc0, SaveDestination159afa0, TextSlot159afa0, g_emptyText1b58020, saveName, unk00, unk08, a_slot, a_flags, GetText: GUESS(low)
// SaveDestination159afa0::slot: GUESS(low); names not taken from a source
#pragma once
#include <cstddef>
#include <cstdint>

extern const char g_emptyText1b58020[];

class TextSlot159afa0
{
public:
    void Function19ebc0(const char* a_text, std::uint32_t a_flags);
};

struct SaveDestination159afa0
{
    // 00
    std::uint8_t    unk00[0x8];
    // 08
    TextSlot159afa0 slot;
};

class BSSaveDataSystemUtility
{
public:
    bool Function159afa0(SaveDestination159afa0* a_slot);

    const char* GetText() const
    {
        return saveName ? saveName : g_emptyText1b58020;
    }

    // 00
    std::uint8_t unk00[0x180];
    // 180
    const char*  saveName;
};
