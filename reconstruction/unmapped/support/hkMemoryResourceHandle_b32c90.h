// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// hkMemoryResourceHandle: STANDIN EXE_RTTI
// hkMemoryResourceHandle::Unk_04: GUESS(low)
// unk00, unk18, g_defaultb32c90: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct hkMemoryResourceHandle {
    std::uint8_t   unk00[0x18];
    std::uintptr_t unk18;

    const char* Unk_04() const;  // compared: 0xb32c90
};
static_assert(offsetof(hkMemoryResourceHandle, unk18) == 0x18, "unk18 sits at 0x18");

extern const char g_defaultb32c90[];

// Returns the untagged pointer at offset 0x18, or a default string if null.
