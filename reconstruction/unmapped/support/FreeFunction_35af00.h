// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetPCFactionAttack: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFaction: STANDIN GUESS(low)
// TESFaction::Function3b5710, Helper344ca0: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstdint>

struct TESFaction {
    // Sets or clears one flag bit on the faction.
    void Function3b5710(std::uint32_t flag, bool set);  // 0x3b5710
};

// Parses the console arguments into a faction and an integer value.
bool Helper344ca0(void* arg1, void* arg2, void* arg8, void* arg3, void* arg4, void* arg5, void* arg6, TESFaction** outFaction, std::int32_t* outValue);  // 0x344ca0

// Applies the parsed value to flag 0x10 of the player faction.
bool SetPCFactionAttack(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6, void* arg7, void* arg8);  // compared: 0x35af00
