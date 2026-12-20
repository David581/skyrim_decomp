// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Equal: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::GFx::operator==
// OpLhsStandIn: STANDIN GUESS(low)
// OpRhsStandIn: STANDIN GUESS(low)
// data, size18, size10: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

// C runtime bounded string comparison.
extern "C" int strncmp(const char* left, const char* right, std::size_t count);

struct OpLhsStandIn {
    const char* data;
    std::uint8_t unk08[0x10];
    std::uint32_t size18;
};
static_assert(offsetof(OpLhsStandIn, size18) == 0x18, "size18 sits at 0x18");

struct OpRhsStandIn {
    const char* data;
    std::uint8_t unk08[0x8];
    std::uint64_t size10;
};
static_assert(offsetof(OpRhsStandIn, size10) == 0x10, "size10 sits at 0x10");

bool Equal(OpLhsStandIn* lhs, OpRhsStandIn* rhs);  // compared: 0xd08f00
