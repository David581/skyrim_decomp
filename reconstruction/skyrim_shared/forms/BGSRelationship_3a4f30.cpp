// 0x3a4f30 BGSRelationship::SaveGame
// CI hash: 0x3a4f30 ?SaveGame@BGSRelationship@@UEAAXPEAVBGSSaveFormBuffer@@@Z
// Source exposure: mixed (pinned image analysis and community declarations; the run-time type information of the image).
// Code origin: project-authored reconstruction restored from an archived draft.
// BGSRelationship::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// a_buf: GUESS(low)
#include "BGSRelationship_3a4f30.h"

// Saves the two persons and the association when the relationship has a temporary form id, and the level when it has changed.
void BGSRelationship::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);
    if (IsTemporaryFormID()) {
        a_buf->SaveForm(npc1, false);
        a_buf->SaveForm(npc2, false);
        a_buf->SaveForm(assocType, false);
    }
    if (a_buf->IsChanged(kRelationshipDataBit)) {
        a_buf->SaveDataEndian(&level, 4, 4, 0);
    }
}
