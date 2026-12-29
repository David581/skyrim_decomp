// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and CommonLibSSE-NG declarations through FreeFunction_cb7ad0.h).
// Code origin: adapted from FreeFunction_cb7ad0.cpp and reconstructed from the pinned image listing.
// Adapted bodies: RemoveIndexcb7b20 uses removal from FreeFunction_cb7ad0.cpp (project CC0-1.0, CommonLibSSE-NG declarations under MIT).
// hkArray, CopyWordscb7ad0: from FreeFunction_cb7ad0.h, labelled there.
// RemoveIndexcb7b20, a_index, a_indices, a_limit: GUESS(low); remaining words are decremented after removal.
#pragma once

#include "FreeFunction_cb7ad0.h"

void RemoveIndexcb7b20(int a_index, hkArray<std::uint32_t>& a_indices, int a_limit);
