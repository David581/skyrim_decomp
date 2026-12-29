// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x153980 MagicSystem::GetMagicItemDescription
// CI hash: 0x153980 ?GetMagicItemDescription@MagicSystem@@SAXAEAVBSString@@PEBVMagicItem@@PEBD2@Z
// Adapted bodies: none.
#include "MagicSystem_153980.h"

// Writes the descriptions of all effects of a magic item into a string, one after the other.
void MagicSystem::GetMagicItemDescription(BSString& a_text, const MagicItem* a_item, const char* a_tagStart, const char* a_tagEnd)
{
    GetMagicItemDescriptionFunctor functor(a_text, a_tagStart, a_tagEnd);
    a_item->Traverse(functor);
}
