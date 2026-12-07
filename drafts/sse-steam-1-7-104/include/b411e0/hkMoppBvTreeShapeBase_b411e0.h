// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkMoppBvTreeShapeBase, hkpMoppCode, code, codeInfoCopy, hkAabb: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMoppBvTreeShapeBase::Functionb411e0, MoppBoxQueryb92300, MoppBoxQueryb92300::Run, low, high, unk00, unk30, unk38, gap3C: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct hkpMoppCode;

struct hkAabb
{
    // 00
    __m128 low;
    // 10
    __m128 high;
};

// Stack-only walker the query hands the clipped box to; its fields are not read here.
struct MoppBoxQueryb92300
{
    void Run(const hkpMoppCode* mopp, const hkAabb* box, void* hits);

    // 00
    std::uint64_t unk00[0xB];
};

class hkMoppBvTreeShapeBase
{
public:
    void Functionb411e0(const hkAabb& box, void* hits);

    // 00
    std::uint64_t unk00[0x5];
    // 28
    hkpMoppCode* code;
    // 30
    std::uint8_t* unk30;
    // 38
    std::uint32_t unk38;
    // 3C
    std::uint32_t gap3C;
    // 40: origin in xyz, quantisation scale in w
    __m128 codeInfoCopy;
};
static_assert(0x50 == sizeof(hkMoppBvTreeShapeBase), "shape base spans eighty bytes");
