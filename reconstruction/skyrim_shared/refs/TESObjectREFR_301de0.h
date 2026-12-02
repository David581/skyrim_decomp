// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; extraList offset from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function301de0, ExtraDataList, Function169f30, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The callee's result is ignored and the target passes no hidden return pointer, so it is declared void here.
class ExtraDataList
{
public:
    void Function169f30() const;
};

class TESObjectREFR
{
public:
    std::uint64_t Function301de0(std::uint64_t a_value);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
