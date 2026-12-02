// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiKeyframeManager: CRASHLOGGER_PDB(59818@2026.10.24)
// KeyframeSubobject, subobject48, unk00, unk50, unk58, unk60, unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nianimation/NiTimeController_ef82c0.h"

class KeyframeSubobject {
public:
    ~KeyframeSubobject();

    std::uint64_t unk00;
};
static_assert(sizeof(KeyframeSubobject) == 0x08, "KeyframeSubobject size must be 0x08");

class NiKeyframeManager : public NiTimeController {
public:
    NiKeyframeManager();
    ~NiKeyframeManager() override = default;

    KeyframeSubobject subobject48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
};
static_assert(offsetof(NiKeyframeManager, subobject48) == 0x48, "subobject48 offset must be 0x48");
static_assert(sizeof(NiKeyframeManager) == 0x70, "NiKeyframeManager size must be 0x70");
