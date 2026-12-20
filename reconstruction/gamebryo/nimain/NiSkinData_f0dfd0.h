// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; struct layout and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSkinData, NiSkinData::BoneVertData, NiSkinData::BoneVertData::vert, NiSkinData::BoneVertData::weight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinData::CompareBoneVertData, NiSkinData::BoneVertData::unk02, a_lhs, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiSkinData
{
public:
    class BoneVertData
    {
    public:
        std::uint16_t vert;    // 00
        std::uint16_t unk02;   // 02
        float         weight;  // 04
    };
    static_assert(sizeof(BoneVertData) == 0x8, "BoneVertData size");
    static_assert(offsetof(BoneVertData, vert) == 0x00, "BoneVertData::vert offset");
    static_assert(offsetof(BoneVertData, weight) == 0x04, "BoneVertData::weight offset");

    static int __cdecl CompareBoneVertData(const void* a_lhs, const void* a_rhs);  // compared: 0xf0dfd0
};
