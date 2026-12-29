// Source exposure: mixed (the pinned image listing; the image's run-time type information; through AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the shutdown steps follow the merged twin 0x50aa60 (unmapped/support/FreeFunction_50aa60.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x50aa60 (unmapped/support/FreeFunction_50aa60.cpp)
// 0x504cc0 Function504cc0
// CI hash: 0x504cc0 ?Function504cc0@@YAXXZ
#include "FreeFunction_504cc0.h"

#include "../../bscore/AutoMemContext.h"

namespace {
constexpr std::uint32_t kShutdownMemContext = 0x58;
}

// Shuts the entry database down: takes it out of the registry, sets its flag and destroys it.
// It lives in a static buffer, so its memory is not freed.
void Function504cc0()
{
    AutoMemContext context(kShutdownMemContext);
    EntryDB504cc0* registered;
    UnregisterEntryDB(g_entryDBID31eeab4, &registered);
    g_entryDB31eeb80->SetFlag_5083f0(true);
    if (g_entryDB31eeb80) {
        g_entryDB31eeb80->~EntryDB504cc0();
        g_entryDB31eeb80 = nullptr;
    }
}
