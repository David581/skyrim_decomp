// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction; declarations adapted from pinned MIT community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1170310 BSScaleformManager::SetTranslator
// Adapted bodies: none
#include "BSScaleformManager_1170310.h"

// Registers the Scaleform translator state on the loader and stores the pointer.
void BSScaleformManager::SetTranslator(GFxState* a_translator)
{
    loader->SetState(GFxState::StateType::kTranslator, a_translator);
    translatorState = a_translator;
}
