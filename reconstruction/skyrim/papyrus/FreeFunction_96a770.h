// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ShowRaceMenu_1409797C0_0: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::ShowRaceMenu_1409797C0_0
// MenuQueue, RaceMenuNames, RaceMenuNames::unk00, RaceMenuNames::raceMenu, g_menuQueue, g_raceMenuNames, g_menuPriority, SubmitMenuMessage, ShowRaceMenu_1409797C0_0: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class MenuQueue;

struct RaceMenuNames {
    std::uint8_t unk00[0x160];
    std::uint8_t raceMenu;
};
static_assert(offsetof(RaceMenuNames, raceMenu) == 0x160, "raceMenu sits at 0x160");

extern MenuQueue* g_menuQueue;
extern RaceMenuNames* g_raceMenuNames;
extern __declspec(thread) std::uint32_t g_menuPriority;

void SubmitMenuMessage(MenuQueue* queue, const void* name, std::uint32_t type, std::uint32_t extra);  // callee at 0x1b47f0, declared only

// Shows the race menu with a raised priority for the duration of the call.
void ShowRaceMenu_1409797C0_0();  // compared: 0x96a770
