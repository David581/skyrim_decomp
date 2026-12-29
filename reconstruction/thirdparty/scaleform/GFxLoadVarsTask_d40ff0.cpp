// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd40ff0 GFxLoadVarsTask::`scalar deleting destructor'
// CI hash: 0xd40ff0 ??_GGFxLoadVarsTask@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GFxLoadVarsTask_d40ff0.h"

// Emission helper, not compared (docs/declaration-kit.md): a constructor makes the compiler write the deleting destructor.
GFxLoadVarsTask::GFxLoadVarsTask() {}
