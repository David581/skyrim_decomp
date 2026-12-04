// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing with community declarations.
// 0x98ab90 UI3DSceneManager::Function98ab90
// CI hash: 0x98ab90 ?Function98ab90@UI3DSceneManager@@QEAAXAEAVNiUpdateData@@@Z
// Adapted bodies: none
#include "UI3DSceneManager_98ab90.h"

// Updates the active light scheme's menu object upwards using the provided update data.
void UI3DSceneManager::Function98ab90(NiUpdateData& a_data)
{
	menuObjects[currentlightScheme]->UpdateObjectUpwards(a_data);
}
