// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetIsAlignment: CRASHLOGGER_PDB(59818@2026.10.24)
// Function344ca0, Function32ff30, a1, a2, a3, a4, a5, a6, a7, a8: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

// Unnamed callback that fills a numeric output for the request.
bool Function344ca0(void* a1, void* a2, void* a8, void* a3, void* a4, void* a5, void* a6, std::int32_t* out);  // 0x344ca0
// Unnamed follow-up taking the request object and the numeric output.
bool Function32ff30(void* a3, std::int64_t value, std::int32_t flags, void* a7);  // 0x32ff30

// Fills the numeric output and forwards it when the callback accepts.
bool GetIsAlignment(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);  // compared: 0x3642e0
