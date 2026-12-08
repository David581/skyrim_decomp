// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original, from the pinned image listing.
// GetMaxPlayerPlaceableRunes_1403C1780: CRASHLOGGER_PDB(59818@2026.10.24)
// QueryRuneValue, g_runeLimitValue, g_runeQuerySource: GUESS(low)
#pragma once

#include <cstdint>

// Callee taking an id, a source pointer and an output pointer. Name and types are guesses.
void QueryRuneValue(std::int32_t a_id, void* a_source, std::int32_t* a_out);

// Global read at the start of the function, and the source pointer passed to the query.
extern std::int32_t g_runeLimitValue;
extern void* g_runeQuerySource;

int GetMaxPlayerPlaceableRunes_1403C1780();
