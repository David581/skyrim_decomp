// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSFadeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// Function15153e0, Function1517920, Callback, BSFadeFlagTag, callback, value: GUESS(low)
#pragma once

#include <cstdint>

struct BSFadeFlagTag {
    void (*callback)();  // 00
    std::int32_t value;  // 08
};
static_assert(sizeof(BSFadeFlagTag) == 0x10, "BSFadeFlagTag size");

// Minimal view of the owner: the PDB layout is larger, only the declared members are used here.
class BSFadeNode {
public:
    static void Callback();

    void Function15153e0(float a_fade);
    void Function1517920(void* a_tag);
};
