// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GFxMovieDataDef, GetKey: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, key: GUESS(low)
// ResourceKey_d068f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/ResourceKey_d068f0.h"

class GFxMovieDataDef
{
public:
    ResourceKey_d068f0* GetKey(ResourceKey_d068f0* a_out) const;

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
    ResourceKey_d068f0 key;     // 28
};
static_assert(offsetof(GFxMovieDataDef, key) == 0x28, "GFxMovieDataDef::key offset");
