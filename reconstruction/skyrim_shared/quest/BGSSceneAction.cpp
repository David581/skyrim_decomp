// Source exposure: mixed (names and declarations from community headers; sibling symbol map; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing; type and member declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x3ab090 BGSSceneAction::Unk_0B
// 0x3ab120 BGSSceneAction::Unk_10
// 0x3aaf60 BGSSceneAction::ClearFlags
// 0x3ab130 BGSSceneAction::Unk_11
// 0x3aaf20 BGSSceneAction::Unk_02
// CI hash: 0x3aaf20 ?Unk_02@BGSSceneAction@@UEAAXPEAVBGSScene@@@Z
#include "BGSSceneAction.h"

#include "BGSScene.h"
#include "TESQuest_3d31f0.h"

// Clears the two lowest flags.
void BGSSceneAction::Unk_0B()
{
    flags14 &= 0xfc;
}

// Sets the lowest flag.
void BGSSceneAction::Unk_10()
{
    flags14 |= 1;
}

// Clears the flag word.
void BGSSceneAction::ClearFlags()
{
    flags10 = 0;
}

// Clears the lowest flag, and sets the next one unless the action says that it holds.
void BGSSceneAction::Unk_11()
{
    flags14 &= 0xfe;
    if (!Unk_05()) {
        flags14 |= 2;
    }
}

// The actor ID of an action without an actor.
constexpr std::uint32_t kNoActor = 0xffffffff;

// Forgets the actor when the quest of the scene has no alias with its ID.
void BGSSceneAction::Unk_02(BGSScene* a_scene)
{
    // NOTE: original stores the ID in both cases, also when it stays the same.
    const std::uint32_t aliasID = actorID;
    if (a_scene->parentQuest->GetAlias(aliasID)) {
        actorID = aliasID;
    } else {
        actorID = kNoActor;
    }
}
