// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x617030 BGSSaveLoadGame::ClearChanges
#include "BGSSaveLoadGame_617030.h"

// 0x617030 BGSSaveLoadGame::ClearChanges: clears the change record for the primary slot and, when a secondary slot
// is present, for that one too.
void BGSSaveLoadGame::ClearChanges(std::uint32_t a_flag)
{
    BGSSaveLoadGameClearHelper_613850(field_330, a_flag);
    if (field_338 != nullptr)
    {
        BGSSaveLoadGameClearHelper_613850(field_338, a_flag);
    }
}
