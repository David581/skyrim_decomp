// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// BGSGamebryoSequenceGenerator, hkbGenerator: EXE_RTTI
// userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator, unk08, unk38, field48, field50, field54, field58, field60, field64, field68, field6C, flags6D: GUESS(low)
#pragma once

#include <cstdint>

// Havok behaviour generator base; only the members this unit touches are named.
class hkbGenerator
{
public:
    hkbGenerator(const hkbGenerator& a_source);
    virtual ~hkbGenerator();

    // 00 vtable
    std::uint64_t unk08[0x5];
    // 30
    std::uint64_t userData;
    // 38
    std::uint64_t unk38[0x2];
};
static_assert(0x48 == sizeof(hkbGenerator), "generator base spans the node header");

class BGSGamebryoSequenceGenerator : public hkbGenerator
{
public:
    BGSGamebryoSequenceGenerator(const BGSGamebryoSequenceGenerator& a_source);

    // 48
    std::uint64_t field48;
    // 50
    std::uint8_t field50;
    // 54
    std::uint32_t field54;
    // 58
    std::uint64_t field58;
    // 60
    std::uint32_t field60;
    // 64
    std::uint32_t field64;
    // 68
    std::uint32_t field68;
    // 6C
    std::uint8_t field6C;
    std::uint8_t flags6D;
};
