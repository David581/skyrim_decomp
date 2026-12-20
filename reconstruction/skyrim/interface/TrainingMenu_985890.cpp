// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x985890 TrainingMenu::Function985890
// CI hash: 0x985890 ?Function985890@TrainingMenu@@SAXAEBUFxDelegateArgs@@@Z
// Adapted bodies: none
#include "TrainingMenu_985890.h"

// Forwards the Scaleform callback to TrainingMenu::Function985a90 when the handler is non-null.
void TrainingMenu::Function985890(const FxDelegateArgs& a_params)
{
    auto* menu = static_cast<TrainingMenu*>(a_params.GetHandler());
    if (menu)
    {
        menu->Function985a90();
    }
}
