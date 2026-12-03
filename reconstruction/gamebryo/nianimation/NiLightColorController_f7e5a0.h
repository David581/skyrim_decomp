// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiLightColorController, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// Forward, unk00, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiLightColorController
{
public:
    // Forwarding callee shared with LeafForwardf97bc0::Forward; takes the same this and the target.
    void Forward(NiLightColorController* a_target);

    void CopyMembers(NiLightColorController* a_target);

    std::uint8_t  unk00[0x50];  // 00
    std::uint16_t flags;        // 50
};
static_assert(offsetof(NiLightColorController, flags) == 0x50, "flags offset");
