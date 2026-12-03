// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ScriptLocals, ScriptLocals::ScriptLocals: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class ScriptLocals
{
public:
    ScriptLocals();  // 00

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(ScriptLocals, unk00) == 0x00, "ScriptLocals::unk00 offset");
static_assert(offsetof(ScriptLocals, unk08) == 0x08, "ScriptLocals::unk08 offset");
static_assert(offsetof(ScriptLocals, unk10) == 0x10, "ScriptLocals::unk10 offset");
static_assert(offsetof(ScriptLocals, unk18) == 0x18, "ScriptLocals::unk18 offset");
static_assert(offsetof(ScriptLocals, unk20) == 0x20, "ScriptLocals::unk20 offset");
