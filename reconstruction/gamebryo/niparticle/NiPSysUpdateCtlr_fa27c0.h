// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the NiTimeController unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysUpdateCtlr: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTimeController, loKeyTime, hiKeyTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../nianimation/NiTimeController_ef8230.h"

class NiPSysUpdateCtlr : public NiTimeController
{
public:
    NiPSysUpdateCtlr();
    ~NiPSysUpdateCtlr() override;
};
