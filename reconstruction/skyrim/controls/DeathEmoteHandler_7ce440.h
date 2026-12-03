// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// DeathEmoteHandler, Handle_140722790: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unkF8: GUESS(low); unknown fields named by their offsets
// ReleaseDeathEmoteRef_6f47b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void ReleaseDeathEmoteRef_6f47b0(void* a_ref);

class DeathEmoteHandler
{
public:
    std::uint8_t unk00[0xF8];  // 00: unknown fields before 0xF8
    void*        unkF8;        // F8

    static bool Handle_140722790(void* a_unused, DeathEmoteHandler* a_handler);
};
static_assert(offsetof(DeathEmoteHandler, unkF8) == 0xF8, "DeathEmoteHandler::unkF8 offset");
