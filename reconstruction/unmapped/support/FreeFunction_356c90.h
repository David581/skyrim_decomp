// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ModPCMiscStat: CRASHLOGGER_PDB(59818@2026.10.24)
// StatName: STANDIN GUESS(low)
// StatName::Function0xeb0f90, StatName::Function0xeb1100, StatName::Function24a230, Helper344ca0, unk00: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstdint>

struct StatName {
public:
    // Builds the interned name from a character buffer.
    explicit StatName(const char* text);  // 0xeb0f90
    // Releases the interned name.
    ~StatName();  // 0xeb1100
    // Adds an amount to the named player statistic.
    void Function24a230(std::int32_t amount);  // 0x24a230

private:
    void* data;
};

// Parses the console arguments into a name buffer and an integer amount.
bool Helper344ca0(void* arg1, void* arg2, void* arg8, void* arg3, void* arg4, void* arg5, void* arg6, char* outName, std::int32_t* outAmount);  // 0x344ca0

// Parses a statistic name and amount, then applies them to the player's statistics.
bool ModPCMiscStat(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6, void* arg7, void* arg8);  // compared: 0x356c90
