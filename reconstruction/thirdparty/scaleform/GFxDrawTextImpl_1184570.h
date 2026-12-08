// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GFxDrawTextImpl, GFxDrawTextImpl::SetRect: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxDrawTextTarget, UpdateRect: GUESS(low)
// g_rectScale: GUESS(low); per-component factors, a pinned image constant
// unk00, unk08, unk10: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GFxDrawTextTarget
{
public:
    void UpdateRect(const float* a_rect, std::uint32_t a_count);
};

extern const __m128 g_rectScale;

class GFxDrawTextImpl
{
public:
    void SetRect(const float* a_rect);

    std::uint64_t unk00;             // 00
    std::uint64_t unk08;             // 08
    std::uint64_t unk10;             // 10
    GFxDrawTextTarget* target;       // 18
};
static_assert(offsetof(GFxDrawTextImpl, target) == 0x18, "GFxDrawTextImpl::target offset");
