// Source exposure: mixed (CrashLogger PDB names; the public Fallout 4 sibling decompilation; community declarations; the pinned image listing; through TESDataHandler_1be500.h, sibling sources and a private Fallout 4 sibling, as labelled there).
// Code origin: adapted from the cited Fallout 4 sibling, with the list steps as the members of the merged BSSimpleList; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESDataHandler::MoveFileInList, from momusdigital/f4_decomp@ac7151ed (CC0-1.0), at the line below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_6_o2.cpp:250 (TESDataHandler::MoveFileInList; adapted; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1be770 TESDataHandler::MoveFileInList
// MoveFileInList: CRASHLOGGER_PDB(59818@2026.10.24)
// previous, removed, following: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_file, a_after, current: GUESS(low); a_after follows the name after of the Fallout 4 text
#include "TESDataHandler_1be770.h"

// Moves a file in the load order to the place behind another file. The file is taken out where it stands before the other one; when it
// was not found there, it is taken out of the rest of the list. A file that already stands behind the other one stays there. When the
// list does not hold the other file, the moved file is only taken out.
void TESDataHandler::MoveFileInList(TESFile* a_file, TESFile* a_after)
{
    bool removed = false;
    BSSimpleList<TESFile*>* current = &files;
    BSSimpleList<TESFile*>* previous = nullptr;
    while (current) {
        if (current->m_item == a_file) {
            // Without a node before it, the removal moves the content of the second node into the current one, which is then looked at again.
            if (previous) {
                previous->Remove(a_file, nullptr, nullptr);
                current = previous->m_pkNext;
            } else {
                current->Remove(a_file, nullptr, nullptr);
            }
            removed = true;
        } else if (current->m_item == a_after) {
            BSSimpleList<TESFile*>* const following = current->m_pkNext;
            if (!following) {
                current->AddTail(a_file);
            } else if (following->m_item != a_file) {
                if (!removed) {
                    following->Remove(a_file, nullptr, nullptr);
                }
                following->AddHead(a_file);
            }
            // The file has its place: this ends the walk.
            current = nullptr;
        } else {
            previous = current;
            current = current->m_pkNext;
        }
    }
}
