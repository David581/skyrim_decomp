// Source exposure: mixed (community declarations; CrashLogger PDB names; other repository units; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: written from the pinned image listing; the traversal is adapted from BSVisit::TraverseScenegraphObjects of CommonLibSSE-NG, its loop from the merged unit unmapped/support/FreeFunction_52e790.
// 0x52e640 TraverseScenegraphObjects<WaterAddRequest>
// CI hash: 0x52e640 ??$TraverseScenegraphObjects@UWaterAddRequest@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUWaterAddRequest@@@Z
// Adapted bodies: TraverseScenegraphObjects follows BSVisit::TraverseScenegraphObjects (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT); its loop follows the merged unmapped/support/FreeFunction_52e790.cpp
#include "FreeFunction_52e640.h"

// Adds the water shapes and water sound nodes of a scene graph to the water system and the water audio.
template BSVisitControl TraverseScenegraphObjects<WaterAddRequest>(NiAVObject* a_object, WaterAddRequest& a_visitor);
