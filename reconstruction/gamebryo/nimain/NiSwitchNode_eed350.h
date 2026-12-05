// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// NiSwitchNode, NiNode, NiCloningProcess: EXE_RTTI
// NiNode::children, NiTObjectArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSwitchNode::CopyMembers, NiNode::CopyMembers, SetArrayCount, unk00, unk08, slotCapacity, usedSlots, unk14, unk18, flags128, unk12A, index12C, unk130: GUESS(low)
#pragma once

#include <cstdint>

class NiCloningProcess;

class NiTObjectArray
{
public:
    // 00
    void* unk00;
    // 08
    void* unk08;
    // 10
    std::uint16_t slotCapacity;
    // 12
    std::uint16_t usedSlots;
    // 14
    std::uint32_t unk14;
};
// Sets the number of slots of an array to a_count.
void SetArrayCount(NiTObjectArray* a_array, std::uint32_t a_count);

static_assert(0x18 == sizeof(NiTObjectArray), "array header size");

class NiNode
{
public:
    void CopyMembers(NiNode* a_dest, NiCloningProcess& a_cloning);

    // 00
    std::uint8_t unk00[0x128];
    // 128
    std::uint16_t flags128;
    // 12A
    std::uint16_t unk12A;
    // 12C
    std::uint32_t index12C;
    // 130
    std::uint64_t unk130;
    // 138
    NiTObjectArray children;
};

class NiSwitchNode : public NiNode
{
public:
    void CopyMembers(NiSwitchNode* a_dest, NiCloningProcess& a_cloning);
};
