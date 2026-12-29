// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kNameSize, count, formID, participant, name, savedName, handle: GUESS(low)
// 0x54db70 BGSSynchronizedAnimationInstance_54db70::LoadGame
// CI hash: 0x54db70 ?LoadGame@BGSSynchronizedAnimationInstance_54db70@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BGSSynchronizedAnimationInstance_54db70.h"

// Reads the instance from a saved game: the participants are found again by form number and added under their saved names.
void BGSSynchronizedAnimationInstance_54db70::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    constexpr std::size_t kNameSize = 260;

    a_buffer->LoadDataEndian(&unk18, sizeof(unk18), sizeof(unk18));
    a_buffer->LoadDataEndian(&loadedRecords, sizeof(loadedRecords), sizeof(loadedRecords));
    records.clear();
    participants.clear();
    std::uint32_t count;
    a_buffer->LoadDataEndian(&count, sizeof(count), sizeof(count));
    participantCount = count;
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint32_t formID = 0;
        a_buffer->ReadFormID(formID);
        TESObjectREFR* const participant = dynamic_cast<TESObjectREFR*>(LookupFormByID_1e5860(formID));
        char                 name[kNameSize];
        a_buffer->LoadStringA(name);
        if (participant) {
            const BSFixedStringCS savedName(name);
            ObjectRefHandle       handle;
            AddParticipant54d0f0(*participant->CreateRefHandle_2f60c0(&handle), savedName);
        }
    }
    loadedRecords = records._size;
    AttachToGenerators54d400();
}
