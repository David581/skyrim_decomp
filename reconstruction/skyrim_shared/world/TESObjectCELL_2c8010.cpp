// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c8010 TESObjectCELL::SaveGame
// CI hash: 0x2c8010 ?SaveGame@TESObjectCELL@@UEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "TESObjectCELL_2c8010.h"

// Saves the cell's runtime flag word, its seen data, its full name and its owner, each behind
// its change flag in the buffer.
void TESObjectCELL::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);
    const bool saveState = (a_buf->unk1B >> 1) & 1;
    if (saveState) {
        std::uint16_t flagWord = static_cast<std::uint16_t>(cellFlags & 0x260) | cellGameFlags;
        a_buf->SaveDataEndian(&flagWord, 2, 2, 0);
    }
    const bool saveSeen = static_cast<std::int32_t>(a_buf->unk1B) < 0;
    if (saveSeen) {
        SeenData* seen = extraList.Function16e590();
        seen->SaveGame(a_buf);
    }
    const bool saveName = (a_buf->unk1B >> 2) & 1;
    if (saveName) {
        const char* name = GetFullName();
        a_buf->Function639b90(name, 0);
    }
    const bool saveOwner = (a_buf->unk1B >> 3) & 1;
    if (saveOwner) {
        TESForm* owner = GetOwner();
        a_buf->SaveForm(owner, 0);
    }
}
