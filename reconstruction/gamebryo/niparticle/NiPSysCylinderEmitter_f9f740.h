// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiPSysCylinderEmitter, unk78: GUESS(low)
// NiPSysVolumeEmitter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysVolumeEmitter_fc05f0.h"

class NiPSysCylinderEmitter : public NiPSysVolumeEmitter
{
public:
    NiPSysCylinderEmitter();
    virtual ~NiPSysCylinderEmitter();

    std::uint64_t unk78;  // 78
};
static_assert(offsetof(NiPSysCylinderEmitter, unk78) == 0x78, "member position");
static_assert(sizeof(std::uint64_t) == 8, "unk78 size");
