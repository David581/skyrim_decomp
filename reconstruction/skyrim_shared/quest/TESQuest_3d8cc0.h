// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, BGSQuestInstanceText, instanceData, currentInstanceID, id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3d8cc0, InstanceList3d8cc0, FillText, BSString, data, capacity, size, unk00, unk04, unk0C, unk14: GUESS(low)
#pragma once

#include <cstdint>

class BSString;
class TESQuest;

struct BGSQuestInstanceText
{
    std::uint32_t id;
    std::uint8_t  unk04[0x3C];

    void FillText(TESQuest* quest, BSString* text);
};
static_assert(sizeof(BGSQuestInstanceText) == 0x40, "quest instance record size");

struct InstanceList3d8cc0
{
    BGSQuestInstanceText** data;
    std::uint32_t          capacity;
    std::uint32_t          unk0C;
    std::uint32_t          size;
    std::uint32_t          unk14;
};

class TESQuest
{
public:
    // Fills the text of the numbered instance record when it exists.
    void Function3d8cc0(BSString* text, std::uint32_t instance);

    std::uint8_t     unk00[0x38];
    InstanceList3d8cc0   instanceData;
    std::uint32_t    currentInstanceID;
};
