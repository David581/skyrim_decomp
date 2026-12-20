// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// RandomInt: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::utility::RandomInt
// RandomGenerator, RandomGenerator: :Next, GetRandomGenerator, vm, stackId, self, minVal, maxVal, range: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstdint>

struct RandomGenerator {
    // Returns a pseudo-random integer in the requested span.
    std::int32_t Next(std::uint32_t range);  // external
};

// Returns the global random generator instance.
RandomGenerator* GetRandomGenerator();  // external

// Returns a random integer between minVal and maxVal inclusive.
std::int32_t RandomInt(void* vm, std::uint32_t stackId, void* self, std::int32_t minVal, std::int32_t maxVal);  // compared: 0xa668d0
