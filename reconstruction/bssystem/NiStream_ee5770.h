// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiStream, RegisterPostProcessFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// g_postProcessRegistry: GUESS(low)
// PostProcessRegistryAdd: GUESS(low)
#pragma once

#include <cstdint>

// Global registry pointer loaded by the function: GUESS(low)
extern void* g_postProcessRegistry;

// Callee at RVA 0xee9590, its name and signature are guesses: GUESS(low)
void PostProcessRegistryAdd(void* a_registry, void* a_entry);

class NiStream
{
public:
    static void RegisterPostProcessFunction(void* a_entry);
};
