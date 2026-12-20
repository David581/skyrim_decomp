// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ShowLimitedRaceMenu_1409797B0_0: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::ShowLimitedRaceMenu_1409797B0_0
// MenuQueue, LimitedRaceMenuNames, LimitedRaceMenuNames::unk00, LimitedRaceMenuNames::raceMenu, g_menuQueue, g_limitedRaceMenuNames, g_limitedRaceMenuFlag, g_menuPriority, SubmitMenuMessage, ShowLimitedRaceMenu_1409797B0_0: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class MenuQueue;

struct LimitedRaceMenuNames {
    std::uint8_t unk00[0x160];
    std::uint8_t raceMenu;
};
static_assert(offsetof(LimitedRaceMenuNames, raceMenu) == 0x160, "raceMenu sits at 0x160");

extern MenuQueue* g_menuQueue;
extern LimitedRaceMenuNames* g_limitedRaceMenuNames;
extern bool g_limitedRaceMenuFlag;
extern __declspec(thread) std::uint32_t g_menuPriority;

void SubmitMenuMessage(MenuQueue* queue, const void* name, std::uint32_t type, std::uint32_t extra);  // callee at 0x1b47f0, declared only

// Shows the limited race menu with a raised priority for the duration of the call.
void ShowLimitedRaceMenu_1409797B0_0();  // compared: 0x96a7e0
