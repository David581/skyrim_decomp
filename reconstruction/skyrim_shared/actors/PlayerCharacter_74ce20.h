// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, Actor: EXE_RTTI
// Actor::IsOverEncumbered, ShowNotification: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::UpdateEncumbranceNotice74ce20, TESDataHandler::Function1c2280, TESDataHandler, Notices219e5c0, g_dataHandler219ded8, g_notices219e5c0, g_frameSeconds3275608, g_encumbranceNoticeInterval20b76c0, g_encumbranceNoticeText20ac098, encumbranceNoticeTimer, pendingCount, text, soundName, skipIfQueued, immediately, show, gap000, gap160, gap0000: GUESS(low)
#pragma once

#include <cstdint>

class TESDataHandler
{
public:
    bool Function1c2280() const;
};

class Notices219e5c0
{
public:
    std::uint8_t gap000[0x160];
    // 0x160
    std::uint32_t pendingCount;
};

extern TESDataHandler* g_dataHandler219ded8;
extern Notices219e5c0* g_notices219e5c0;
extern float g_frameSeconds3275608;
extern const float g_encumbranceNoticeInterval20b76c0;
extern const char* g_encumbranceNoticeText20ac098;

void ShowNotification(const char* text, const char* soundName, bool skipIfQueued);

class Actor
{
public:
    bool IsOverEncumbered();
};

class PlayerCharacter : public Actor
{
public:
    // Tells the player they carry too much: at once when asked, otherwise at most once per interval.
    void UpdateEncumbranceNotice74ce20(bool immediately);

    std::uint8_t gap0000[0x910];
    // 0x910
    float encumbranceNoticeTimer;
};
