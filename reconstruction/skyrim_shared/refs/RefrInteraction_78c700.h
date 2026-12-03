// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// IsInteractionTarget, RefrInteraction: CRASHLOGGER_PDB(59818@2026.10.24)
// actor: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, kNullHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t kNullHandle;

class RefrInteraction
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t actor;  // 10

    bool IsInteractionTarget(const std::uint32_t* a_handle) const;
};
static_assert(offsetof(RefrInteraction, actor) == 0x10, "RefrInteraction::actor offset");
