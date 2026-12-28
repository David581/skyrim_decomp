// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling sources and run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a9630 SceneActorVisitor::Visit
// Adapted bodies: none
#include "SceneActorVisitor_3a9630.h"

// Ties the actor to the scene or lets it go. An actor whose lock another thread holds is left out. Always asks for the next one.
int SceneActorVisitor::Visit(std::uint32_t a_actorID)
{
    if (a_actorID != BGSScene::kNoAlias) {
        ObjectRefHandlePtr ref(scene->GetParentQuest()->CreateRefHandleByAliasID(a_actorID));
        if (ref) {
            Actor* actor = ref->AsActor();
            if (!actor || actor->lock280.TryLock()) {
                if (flag) {
                    // a scene that plays takes the actor over unless the actor still has a part in another one
                    if (scene->isPlaying && (!scene->Function3a7630(ref.get(), 1) || !ref->GetCurrentScene() ||
                                                !ref->GetCurrentScene()->isPlaying || ref->GetCurrentScene()->unkB4)) {
                        ref->SetCurrentScene(scene);
                    }
                } else if (ref->GetCurrentScene() == scene) {
                    ref->SetCurrentScene(nullptr);
                }
                if (actor) {
                    actor->lock280.Unlock();
                }
            }
        }
    }
    return 1;
}
