// Source exposure: mixed (the pinned image listing; the image's run-time type information; through AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the shutdown steps follow the merged twin 0x50aa60 (unmapped/support/FreeFunction_50aa60.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x50aa60 (unmapped/support/FreeFunction_50aa60.cpp)
// EntryDB504cc0, EntryDB504cc0::SetFlag_5083f0, Function504cc0, UnregisterEntryDB, g_entryDBID31eeab4, g_entryDB31eeb80, kShutdownMemContext, a_flag, a_id, a_dbOut: GUESS(low); the object is one of the resource entry databases, the class of its elements is not known
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstdint>

class EntryDB504cc0
{
public:
    virtual ~EntryDB504cc0();  // 00

    void SetFlag_5083f0(bool a_flag);  // external: 0x5083f0
};

// The number the database is registered under, and the database itself.
extern std::uint32_t  g_entryDBID31eeab4;
extern EntryDB504cc0* g_entryDB31eeb80;

// Takes the database with that number out of the registry and hands it out.
bool UnregisterEntryDB(std::uint32_t a_id, EntryDB504cc0** a_dbOut);  // external: 0xece880

void Function504cc0();  // compared: 0x504cc0
