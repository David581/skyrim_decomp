// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Pop_heap_unchecked: CRASHLOGGER_PDB(59818@2026.10.24); std::_Pop_heap_unchecked
// PushHeapHole12be20: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

extern void PushHeapHole12be20(
    void**       first,
    std::int64_t hole,
    std::int64_t bottom,
    void**       value,
    bool (*pred)(const void*, const void*));

// Moves the front heap element to the back and re-establishes the heap property.
void _Pop_heap_unchecked(void** first, void** last, bool (*pred)(const void*, const void*));  // compared: 0x12be20
