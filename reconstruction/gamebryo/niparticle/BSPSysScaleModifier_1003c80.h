// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSPSysScaleModifier: GUESS(low)
// BSPSysScaleModifier::BSPSysScaleModifier: GUESS(low)
// unk30: GUESS(low)
#pragma once

#include <cstdint>

#include "NiPSysModifier_fa12b0.h"

class BSPSysScaleModifier : public NiPSysModifier
{
public:
    BSPSysScaleModifier();
    ~BSPSysScaleModifier() override;

    volatile std::uint64_t unk30{ 0 };  // 30
};
static_assert(sizeof(BSPSysScaleModifier) == 0x38, "BSPSysScaleModifier size");
