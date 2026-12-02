// Source exposure: mixed (pinned image listing; community-declared NiExtraData base).
// Code origin: original, from the pinned image listing; NiExtraData base is a layout stand-in.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNonUniformScaleExtraData, Function1004c10: GUESS(low)
// NiExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData::CopyMembers: GUESS(low)
// unk08, unk10, unk18, unk1c, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiExtraData
{
public:
    virtual ~NiExtraData() = default;  // 00
    void CopyMembers(NiExtraData* dest);

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData stand-in size");

class BSNonUniformScaleExtraData : public NiExtraData
{
public:
    void Function1004c10(BSNonUniformScaleExtraData* a_dest);  // 0x1004c10

    std::uint32_t unk18;  // 18
    std::uint32_t unk1c;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(BSNonUniformScaleExtraData, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(BSNonUniformScaleExtraData, unk1c) == 0x1C, "unk1c offset");
static_assert(offsetof(BSNonUniformScaleExtraData, unk20) == 0x20, "unk20 offset");
