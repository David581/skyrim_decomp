// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3a4fc0 BGSRelationship::LoadGame
// CI hash: 0x3a4fc0 ?LoadGame@BGSRelationship@@UEAAXPEAVBGSLoadFormBuffer@@@Z
#include "BGSRelationship_3a4fc0.h"

// Reads the relationship back from a saved game. One that the game made while running names its characters there and is
// registered again.
void BGSRelationship::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    AutoMemContext context(kFormContext);
    LoadGameData_1e5770(this, a_buffer);
    if (IsCreatedForm_1e6010(this)) {
        FormID id1 = 0;
        LoadFormID_637ab0(a_buffer, id1);
        npc1 = reinterpret_cast<TESNPC*>(static_cast<std::uintptr_t>(id1));
        FormID id2 = 0;
        LoadFormID_637ab0(a_buffer, id2);
        npc2 = reinterpret_cast<TESNPC*>(static_cast<std::uintptr_t>(id2));
        {
            FormID assocID = 0;
            LoadFormID_637ab0(a_buffer, assocID);
            assocType = dynamic_cast<BGSAssociationType*>(LookupByID_1e5860(assocID));
        }
        if (npc1 && npc2) {
            bool added;
            g_209a578.Insert_3a53e0(MakeKey(id1, id2), this, added);
        }
    }
    if (FlagBit(a_buffer->changeFlags, kPackedDataBit)) {
        ReadSaved_637e70(a_buffer, &packedData, sizeof(packedData), sizeof(packedData));
    }
}
