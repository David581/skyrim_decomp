// Source exposure: mixed (pinned image listing and community, CrashLogger and public Fallout 4 sibling declarations via BGSSaveLoadGlobalData_61c1a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer, LogLoadGameError: from skyrim_shared/saveload/BGSSaveLoadGlobalData_61c1a0.h, labelled there
// FinishGlobalData, FinishRange, a_first, a_end, type, buffer, DataOwner61caa0: GUESS(low) STANDIN
// g_owner32303b8, g_owner3254a78, g_owner32113e8, g_owner219e588, g_owner31a5698, g_owner219e570, g_text1908d40: GUESS(low) STANDIN
// Finish1a7980, Finish8540a0, Finish991a10, Finisha66fa0, Finish63efc0, Finish7afb40, Finish7874d0, CurrentSky61caa0, Finish4181d0: GUESS(low) STANDIN
#pragma once

#include "../../skyrim_shared/saveload/BGSSaveLoadGlobalData_61c1a0.h"

struct DataOwner61caa0;

extern DataOwner61caa0* g_owner32303b8;  // external: 0x32303b8
extern DataOwner61caa0* g_owner3254a78;  // external: 0x3254a78
extern DataOwner61caa0* g_owner32113e8;  // external: 0x32113e8
extern DataOwner61caa0* g_owner219e588;  // external: 0x219e588
extern DataOwner61caa0* g_owner31a5698;  // external: 0x31a5698
extern DataOwner61caa0* g_owner219e570;  // external: 0x219e570
extern const char g_text1908d40[];  // external: 0x1908d40

void Finish1a7980(DataOwner61caa0*, BGSLoadGameBuffer*);  // callee at 0x1a7980
void Finish8540a0(DataOwner61caa0*, BGSLoadGameBuffer*);  // callee at 0x8540a0
void Finish991a10(BGSLoadGameBuffer*);  // callee at 0x991a10
void Finisha66fa0(DataOwner61caa0*, BGSLoadGameBuffer*);  // callee at 0xa66fa0
void Finish63efc0(DataOwner61caa0*);  // callee at 0x63efc0
void Finish7afb40(DataOwner61caa0*, BGSLoadGameBuffer*);  // callee at 0x7afb40
void Finish7874d0(DataOwner61caa0*, BGSLoadGameBuffer*);  // callee at 0x7874d0
DataOwner61caa0* CurrentSky61caa0();  // callee at 0x1c7d00
void Finish4181d0(DataOwner61caa0*, BGSLoadGameBuffer*);  // callee at 0x4181d0

class FinishGlobalData
{
public:
    static void FinishRange(unsigned a_first, unsigned a_end);
};
