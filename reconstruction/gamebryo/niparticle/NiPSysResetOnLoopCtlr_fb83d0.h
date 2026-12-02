// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysResetOnLoopCtlr: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTimeController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// resetLoopTime: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <limits>

#include "../nianimation/NiTimeController_ef8230.h"

class NiPSysResetOnLoopCtlr : public NiTimeController
{
public:
    NiPSysResetOnLoopCtlr();
    ~NiPSysResetOnLoopCtlr() override;

    float resetLoopTime;  // 48
};
static_assert(offsetof(NiPSysResetOnLoopCtlr, resetLoopTime) == 0x48, "resetLoopTime offset");
