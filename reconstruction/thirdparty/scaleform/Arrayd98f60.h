// Source exposure: mixed (published project source with community adaptations, local automated binary analysis).
// Code origin: Generated from merged 0x118f4b0 (thirdparty/scaleform/Array118f4b0), itself generated from matched 0xd36d40 (thirdparty/scaleform/Arrayd36d40), an adaptation of CommonLibSSE-NG GArrayDataBase::Reserve. The element size and statistics id are inferred. Storage and policy accessors are in ScaleformArrayStorage.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// Arrayd98f60, Elementd98f60, unk00: GUESS(low) STANDIN
// GArrayDataBase::Reserve, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); method and parameter names reused in Arrayd98f60::Reserve
#pragma once

#include <cstdint>

#include "ScaleformArrayStorage.h"

struct Elementd98f60
{
    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Elementd98f60) == 0x10, "element size");

struct Arrayd98f60 : ScaleformArrayStorage
{
    void Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity);
};
