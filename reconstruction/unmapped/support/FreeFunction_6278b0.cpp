// Source exposure: mixed (the pinned image listing; run-time type information, community headers, sibling sources and CrashLogger PDB names through the included headers and the merged units named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6278b0 Function6278b0
// CI hash: 0x6278b0 ?Function6278b0@@YAXXZ
// Adapted bodies: SendLoadGame follows SendSpellCast of the merged skyrim/magic/ActorMagicCaster_5bfdd0.h
// TESObjectREFR_Events, SendLoadGame, holder, event, worldSpace, flag, worldObject, storyTeller: GUESS(low)
#include "FreeFunction_6278b0.h"

namespace TESObjectREFR_Events
{
    // Sends the event that a game was loaded.
    inline void SendLoadGame()
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESLoadGameEvent         event;
        holder->BSTEventSource<TESLoadGameEvent>::SendEvent(&event);
    }
}

// Brings the world back to work after a game was loaded and tells everyone who waits for that.
void Function6278b0()
{
    GetTES()->ResumeMasterFileLoads();
    g_modelLoader219e5e8->Function197870(true);
    GetTES()->UpdateFadeNodesForAttachedCells();
    Function66f6b0(true);
    GetTES()->GetGridCells()->UpdateDistantLandBlending();
    g_vats31a5720->ClearCommandQueue();

    TerrainWorldSpace* const worldSpace = g_player3230778->GetWorldSpace();
    if (worldSpace) {
        Function2c5d10();
        std::int32_t flag = 1;
        worldSpace->GetWorldTerrainManager()->Function5160c0(&g_worldSceneGraph->camera->worldTranslate, &flag);
    }

    ToggleLoadingMenu(false, g_player3230778->GetCurrentLocation(), false, true);
    UpdateNearbyActors(g_processLists219e570);
    g_saveLoadGame3223e18->flags340 &= ~BGSSaveLoadGame::kStateBit6;
    g_obstacleManager21a05a8->Function4ca020();
    ReleaseAndWait11f3b30(BSPathManager::QInstance());
    g_garbageCollector219e5d0->Function64eb80(0);
    g_shadowSceneNode->Function150d410(nullptr);
    ReleaseDeferredObjects(false);

    WorldObject* const worldObject = GetWorldObject(g_player3230778);
    if (worldObject) {
        worldObject->unk28 = true;
        worldObject->Slot06(0.0f);
    }

    g_storyTeller->Function53bcf0();
    g_skyrimVM21a36e0->Function9e1ac0();
    Function62eb90();
    TESObjectREFR_Events::SendLoadGame();

    BGSStoryTeller* const storyTeller = g_storyTeller;
    for (std::uint32_t i = 0; i < storyTeller->infoClearQuests.size(); ++i) {
        storyTeller->infoClearQuests[i]->CalcKeepInstance();
    }

    if (g_flag3223e6c) {
        g_singleton32113e8->Functiona66a90(false);
        g_flag3223e6c = false;
    }

    BGSWaterCollisionManager::BGSWaterUpdateI::UpdateCameraInWater();
    BSWin32GamerProfile::GetInstance()->Slot03(g_player3230778->GetLevel());
    BSWin32GamerProfile::GetInstance()->Slot02(1, g_text20b0208);
}
