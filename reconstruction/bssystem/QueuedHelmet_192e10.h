// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// QueuedHelmet, sub_1401452D0: CRASHLOGGER_PDB(59818@2026.10.24)
// g_queuedHelmetSink: GUESS(low); global object pointer, type unknown
// sub_140196D50: GUESS(low); callee, signature taken from the listing
// unk000, unk5B0: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_queuedHelmetSink;
void sub_140196D50(void* a_sink, std::uint32_t* a_value);

class QueuedHelmet
{
public:
    void sub_1401452D0();

    std::uint8_t unk000[0x5B0];
    std::uint32_t unk5B0;
};
static_assert(offsetof(QueuedHelmet, unk5B0) == 0x5B0, "unk5B0 offset");
