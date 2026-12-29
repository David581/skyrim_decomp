// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing.
// NiPSysModifierBoolCtlr::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// ApplyBoolValue, interpolator: GUESS(low)
#pragma once

#include "NiPSysModifierCtlrBase.h"

class NiPSysModifierBoolCtlr : public NiPSysModifierCtlrBase
{
public:
    void Update(const UpdateContext& a_context) override;  // compared: 0xfc1790
    virtual void ApplyBoolValue(bool a_value);            // 3F (+0x1F8)

    ModifierInterpolator* interpolator;  // 48
};
static_assert(offsetof(NiPSysModifierBoolCtlr, interpolator) == 0x48, "interpolator offset");
