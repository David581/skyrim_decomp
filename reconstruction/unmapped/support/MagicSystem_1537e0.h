// Source exposure: mixed (community declarations; CrashLogger PDB names; the contributor-owned pack).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// MagicSystem, MagicSystem::GetCannotCastString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::GetCannotCastString: CRASHLOGGER_PDB(59818@2026.10.24)
// g_cannotCastDefault, g_cannotCastReason1, g_cannotCastReason2, g_cannotCastReason3, g_cannotCastReason4: GUESS(low)
// g_cannotCastReason5, g_cannotCastReason6, g_cannotCastReason7, g_customCannotCastCount, g_customCannotCastHandlers: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

typedef const char* (*CannotCastHandler)();

extern const char* g_cannotCastDefault;
extern const char* g_cannotCastReason1;
extern const char* g_cannotCastReason2;
extern const char* g_cannotCastReason3;
extern const char* g_cannotCastReason4;
extern const char* g_cannotCastReason5;
extern const char* g_cannotCastReason6;
extern const char* g_cannotCastReason7;
extern std::uint32_t        g_customCannotCastCount;
extern CannotCastHandler*   g_customCannotCastHandlers;

class MagicSystem
{
public:
    static const char* GetCannotCastString(int a_reason);  // compared: 0x1537e0
};
