// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDoorHavokController, BSDoorHavokController::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// bFirst: SYMBOLS(fo4-pdb)
// NiTimeController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>

#include "NiTimeController_ef8230.h"

class BSDoorHavokController : public NiTimeController
{
public:
    BSDoorHavokController();  // compared: 0x737a20
    ~BSDoorHavokController() override;

    bool bFirst;  // 48
};
static_assert(offsetof(BSDoorHavokController, bFirst) == 0x48, "BSDoorHavokController bFirst offset");
