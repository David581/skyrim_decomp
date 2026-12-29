// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names of merged units, two of them from the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the class comes from the merged bsscript/ConsoleFunctions_37f730.h, which declares the compared function as a callee.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x384070 CharacterFileFinder::operator()
// CI hash: 0x384070 ??RCharacterFileFinder@@QEAA?AW4ForEachResult@BSContainer@@PEAVBGSSaveLoadFileEntry@@@Z
// Adapted bodies: none.
#include "CharacterFileFinder_384070.h"

#include <cstring>

namespace
{
// Actor values, numbered as in the game's list.
constexpr std::int32_t kAggression = 0;
constexpr std::int32_t kConfidence = 1;
constexpr std::int32_t kMorality = 3;
constexpr std::int32_t kAssistance = 5;

constexpr std::int32_t  kFriendlyRank = 3;
constexpr std::uint32_t kFollowerQuestFormID = 0x750BA;
}

// Places a copy of the player's base next to the target, loads the saved character into it and makes it a follower.
// With an empty name it prints the name of every file instead.
BSContainer::ForEachResult CharacterFileFinder::operator()(BGSSaveLoadFileEntry* a_entry)
{
    const char* const name = a_entry->fileName;
    if (std::strlen(fileName) != 0 && name && std::strstr(name, fileName)) {
        TESNPC* const npc = CopyNPC1dcf40(playerForm, playerForm);
        npc->copiedFromSave = true;
        SetFlag3bc100(npc, true);

        ObjectRefHandle handle;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> placed(PlaceAtMe362ab0(handle, target, npc, 1, 0, 0, 1.0f, false));
        Actor* const actor = static_cast<Actor*>(placed.get());
        if (actor) {
            const NiPoint3 position = { actor->location.x, actor->location.y, actor->location.z };
            g_saveLoadManager3223e60->LoadCharacter622ff0(name, actor);
            npc->unk1F0 = nullptr;
            npc->unk1E8 = nullptr;
            actor->currentProcess->Clear3DUpdateFlags724640();
            actor->SetPosition(position, true);
            TESObjectCELL* const playerCell = g_player3230778->parentCell;
            playerCell->AttachReference(actor, false);
            actor->SetTeammate6a01c0(true, true);

            ActorValueOwner& values = actor->valueOwner;
            values.SetActorValue(kMorality, 0.0f);
            values.SetActorValue(kAggression, 1.0f);
            values.SetActorValue(kConfidence, g_value1b5be68);
            values.SetActorValue(kAssistance, g_value1b5be44);

            TESNPC* const actorBase = actor->GetActorBase();
            TESNPC* const playerBase = g_player3230778->GetActorBase();
            const BGSRelationship::RELATIONSHIP_LEVEL level = BGSRelationship::NumericValueToRelationship(kFriendlyRank);
            if (level < BGSRelationship::kLevelCount) {
                BGSRelationship::SetRelationshipLevel(playerBase, actorBase, level);
            }
            TESQuest* const quest = static_cast<TESQuest*>(LookupFormByID(kFollowerQuestFormID));
            quest->ForceRefIntoAlias(0, actor);
        }
        return BSContainer::ForEachResult::kStop;
    }
    if (std::strlen(fileName) == 0) {
        g_31dfb70->Function90f1b0(name);
    }
    return BSContainer::ForEachResult::kContinue;
}
