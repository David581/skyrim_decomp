// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; member names and offsets from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ae170 PlayerControls::Function7ae170
// CI hash: 0x7ae170 ?Function7ae170@PlayerControls@@QEBA_NXZ
// Adapted bodies: none
#include "PlayerControls_7ae170.h"

// Returns true when there is no activate handler or its disabled flag is clear.
bool PlayerControls::Function7ae170() const
{
    ActivateHandler* handler = activateHandler;
    return handler ? handler->disabled == false : true;
}
