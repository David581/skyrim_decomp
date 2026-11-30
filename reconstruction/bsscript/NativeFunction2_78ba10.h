// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// NativeFunction2 (PDB: NativeFunction2_TESObjectREFR_bool_TESForm), Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// IVirtualUnk_78ba10, unk08: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class IVirtualUnk_78ba10
{
public:
    virtual void Unk00();
    virtual bool Unk01(std::uint32_t a_arg);
};

class NativeFunction2
{
public:
    bool Func2(std::uint32_t a_arg);  // compared: 0x78ba10

    std::uint8_t pad000[0x8];         // 000
    IVirtualUnk_78ba10* unk08;        // 008
};

static_assert(offsetof(NativeFunction2, unk08) == 0x8, "unk08 offset");
