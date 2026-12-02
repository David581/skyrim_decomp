// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CursorMenu, Function92a1d0: GUESS(low)
// UnkCursorRelease, g_unk143210E38: GUESS(low)
#pragma once

#include <cstdint>

// Helper called with the global object pointer; prototype and owner unknown.
void UnkCursorRelease(void* a_obj);

// Global object pointer used by Function92a1d0; type and owner unknown.
extern void* g_unk143210E38;

class CursorMenu
{
public:
    static bool Function92a1d0();
};
