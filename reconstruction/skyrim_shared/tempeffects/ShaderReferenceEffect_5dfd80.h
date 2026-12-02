// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ShaderReferenceEffect, unk00, unk08, unk0C, unk10, unk18, unk20: GUESS(low)
// QueuedClear: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedClearHelper: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void QueuedClearHelper(std::uint32_t* a_value, void* a_p1, void* a_p2, void* a_p3);

class ShaderReferenceEffect
{
public:
    void QueuedClear();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void*         unk10;  // 10
    void*         unk18;  // 18
    void*         unk20;  // 20
};
static_assert(offsetof(ShaderReferenceEffect, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(ShaderReferenceEffect, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(ShaderReferenceEffect, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(ShaderReferenceEffect, unk20) == 0x20, "unk20 offset");
