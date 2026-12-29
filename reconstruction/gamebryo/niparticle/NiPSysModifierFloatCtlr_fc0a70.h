// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing.
// NiPSysModifierFloatCtlr::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// ApplyFloatValue, interpolator: GUESS(low)
#pragma once

#include "NiPSysModifierCtlrBase.h"

class NiPSysModifierFloatCtlr : public NiPSysModifierCtlrBase
{
public:
    void Update(const UpdateContext& a_context) override;  // compared: 0xfc0a70
    virtual void ApplyFloatValue(float a_value);          // 3F (+0x1F8)

    ModifierInterpolator* interpolator;  // 48
};
static_assert(offsetof(NiPSysModifierFloatCtlr, interpolator) == 0x48, "interpolator offset");
