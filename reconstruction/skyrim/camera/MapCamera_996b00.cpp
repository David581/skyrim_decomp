// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x996b00 MapCamera::HidePlayerModel
// Adapted bodies: none
#include "MapCamera_996b00.h"

void MapCamera::HidePlayerModel(bool restoring)
{
    if (g_player3230778) {
        NiAVObject* const model = g_player3230778->Fetch3D(true);
        if (model) {
            if (!restoring) {
                playerWasHidden = (model->flags & NiAVObject::kHidden) != 0;
            }
            model->SetAppCulled(!restoring || playerWasHidden);
        }
    }
}
