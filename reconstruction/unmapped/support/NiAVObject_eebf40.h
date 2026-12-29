// Source exposure: mixed (pinned image listing, merged NiAVObject.cpp and NiAVObject.h)
// Code origin: original reconstruction from the pinned image, following NiAVObject.cpp and NiAVObject.h
// Adapted bodies: world transform calculation from NiAVObject::RecalculateWorldTransform in NiAVObject.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_accumulatedFrameCount, kRefreshPrevious, a_data: GUESS(low)
// NiAVObject::UpdateWorldData, NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags02: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "gamebryo/nimain/NiAVObject.h"

extern std::uint32_t g_accumulatedFrameCount;  // 0x33363f4
