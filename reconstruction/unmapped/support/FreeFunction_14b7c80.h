// Source exposure: mixed (pinned image, CrashLogger, community and sibling declarations through BSStorage.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WriteInvalidSaveMarker, owner, storage: GUESS(low); the meaning of the marker is inferred from the save interface
#pragma once

#include "bscore/BSStorage.h"

void WriteInvalidSaveMarker(void* owner, BSStorage* storage);
