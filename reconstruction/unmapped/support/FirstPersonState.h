// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// FirstPersonState: STANDIN GUESS(low)
// FirstPersonState::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// FirstPersonStateKey, unk00, name, unk10, g_firstPersonStateKey: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct FirstPersonStateKey {
    std::uint8_t unk00[0x8];
    char name[1];
};
static_assert(offsetof(FirstPersonStateKey, name) == 0x8, "name sits at 0x8");

extern const char g_firstPersonStateKey[];

class FirstPersonState {
public:
    // Returns a pointer to unk10 when the key name matches, otherwise null.
    void* SaveGame(const FirstPersonStateKey* key);  // compared: 0x577f90

    std::uint8_t unk00[0x10];
    std::uint8_t unk10;
};
static_assert(offsetof(FirstPersonState, unk10) == 0x10, "unk10 sits at 0x10");
