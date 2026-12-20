// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// TrespassPackage, TESPackage, fieldE0, fieldE8, fieldF0, fieldF4, pad08: GUESS(low) STANDIN
// TrespassPackage::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage
{
public:
    TESPackage();  // external
    virtual ~TESPackage();  // 00

    std::uint8_t pad08[0xD8];  // 08
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

class TrespassPackage : public TESPackage
{
public:
    TrespassPackage();  // compared: 0x7c2e10

    std::uint64_t fieldE0;  // E0
    std::uint64_t fieldE8;  // E8
    std::int32_t fieldF0;   // F0
    std::uint32_t fieldF4;  // F4
};
static_assert(offsetof(TrespassPackage, fieldE0) == 0xE0, "TrespassPackage::fieldE0 offset");
static_assert(offsetof(TrespassPackage, fieldE8) == 0xE8, "TrespassPackage::fieldE8 offset");
static_assert(offsetof(TrespassPackage, fieldF0) == 0xF0, "TrespassPackage::fieldF0 offset");
static_assert(offsetof(TrespassPackage, fieldF4) == 0xF4, "TrespassPackage::fieldF4 offset");
