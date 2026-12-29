// Source exposure: mixed (the pinned image listing; declarations of skyrim/ai/ProcessLists_219e570.h, skyrim/ai/Actor.h, skyrim/ai/BSPointerHandleManagerInterface.h and skyrim_shared/extradata/ExtraPackage.h; through the included headers, community declarations, CrashLogger PDB names, address library names, names of sibling builds and sibling code).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x780240 ProcessLists::ForgetReference
// CI hash: 0x780240 ?ForgetReference@ProcessLists@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none.
#include "ProcessLists_780240.h"

// The one an actor talks to or about, as the handle of an actor.
static inline ActorHandle DialogueTargetOf(const Actor* a_actor)
{
    return ActorHandle(a_actor->dialogueItemTarget.handle);
}

// Whether a handle names a reference.
static inline bool IsHandleOf(const ObjectRefHandle& a_handle, const TESObjectREFR* a_ref)
{
    const ObjectRefPtr object(a_handle);
    return object.get() == a_ref;
}

// Ends what an actor means to say to a reference.
static inline void ForgetDialogueTarget(Actor* a_actor, AIProcess* a_process, const TESObjectREFR* a_ref)
{
    if (ActorRefPtr(DialogueTargetOf(a_actor)).get() == a_ref) {
        a_actor->dialogueItemTarget = ObjectRefHandle();
        if (a_process) {
            a_process->SetGreetingPlayer(false);
            a_process->ClearMovementStopped();
        }
    }
}

// Clears the target of the process and of the actor when it is the reference.
static inline void ForgetTargets(Actor* a_actor, AIProcess* a_process, const TESObjectREFR* a_ref)
{
    if (IsHandleOf(a_process->GetTarget(), a_ref)) {
        a_process->ClearTarget();
    }
    if (IsHandleOf(a_actor->GetCurrentTarget(), a_ref)) {
        a_actor->Function67f510(nullptr);
    }
}

// Makes the actors of the four process lists, and those that wait to be moved, let go of a reference that goes away.
void ProcessLists::ForgetReference(TESObjectREFR* a_ref)
{
    Actor* const actor = a_ref->As();
    ActorHandle  actorHandle;
    if (actor) {
        actorHandle = actor->Function687400();
        if (ActorRefPtr(DialogueTargetOf(g_player3230778)).get() == a_ref) {
            g_player3230778->dialogueItemTarget = ObjectRefHandle();
        }
    }
    ObjectRefHandle refHandle(actorHandle.handle);
    if (refHandle == ObjectRefHandle()) {
        refHandle = a_ref->CreateRefHandle();
    }

    for (std::uint32_t level = 0; level < ProcessType::kCount; ++level) {
        ActorHandleArray* const handles = allProcesses[level];
        if (handles) {
            for (std::uint32_t i = 0; i < handles->QSize(); ++i) {
                const ActorRefPtr current(ReadAt(*handles, i));
                if (current && !current->IsUnk21()) {
                    AIProcess* const process = current->currentProcess;
                    ForgetDialogueTarget(current.get(), process, a_ref);
                    if (process) {
                        TESPackage* const running = current->currentProcess->GetPackageThatIsRunning();
                        TESPackage* const own = current->Function67f680();
                        // NOTE: original repeats these lines for each package, here and in the loop below.
                        if (running && running->GetIsCreated()) {
                            if (running->packTarg && ObjectRefPtr(running->packTarg->GetTargReference()).get() == a_ref) {
                                running->SetPackageTarget(nullptr);
                            }
                            if (running->GetLocationReference(current.get()) == a_ref) {
                                running->SetPackageLocation(nullptr);
                            }
                        }
                        if (own && own->GetIsCreated()) {
                            if (own->packTarg && ObjectRefPtr(own->packTarg->GetTargReference()).get() == a_ref) {
                                own->SetPackageTarget(nullptr);
                            }
                            if (own->GetLocationReference(current.get()) == a_ref) {
                                own->SetPackageLocation(nullptr);
                            }
                        }
                        if (level < ProcessType::kMiddleHigh) {
                            if (ObjectRefPtr(current->GetCurrentPackageTarget()).get() == a_ref ||
                                (process->GetRunOncePackage() && process->GetRunOncePackage()->packTarg && ObjectRefPtr(process->GetRunOncePackage()->packTarg->GetTargReference()).get() == a_ref)) {
                                if (current->IsInDialogue()) {
                                    current->Unk0DA();
                                } else if (current->Function6a15c0() && current->Function6a15c0()->GetIsCreated()) {
                                    current->Function687080(false);
                                } else {
                                    process->ClearCurrentPackage(current.get());
                                    process->ClearRunOncePackage(current.get());
                                }
                            }
                        }
                        process->Function6ff500(refHandle);
                        ExtraDataList& extraList = current->extraList;
                        ExtraPackage* const extra = static_cast<ExtraPackage*>(extraList.GetByType(ExtraPackage::kType));
                        if (extra && extra->target == refHandle) {
                            extra->target = ObjectRefHandle();
                        }
                        if (current->combatController) {
                            current->combatController->Function5610b0(a_ref);
                        }
                        if (actor) {
                            extraList.Function162d80(actorHandle);
                        }
                        ForgetTargets(current.get(), process, a_ref);
                    }
                }
            }
        }
    }

    for (std::uint32_t i = 0; i < tempShouldMoves.QSize(); ++i) {
        const ObjectRefPtr moved(tempShouldMoves.QItems()[i]);
        if (moved && moved->As() && !moved->IsUnk21()) {
            Actor* const     current = static_cast<Actor*>(moved.get());
            AIProcess* const process = current->currentProcess;
            ForgetDialogueTarget(current, process, a_ref);
            if (process) {
                TESPackage* const running = current->currentProcess->GetPackageThatIsRunning();
                TESPackage* const own = current->Function67f680();
                if (running && running->GetIsCreated()) {
                    if (running->packTarg && ObjectRefPtr(running->packTarg->GetTargReference()).get() == a_ref) {
                        running->SetPackageTarget(nullptr);
                    }
                    if (running->GetLocationReference(current) == a_ref) {
                        running->SetPackageLocation(nullptr);
                    }
                }
                if (own && own->GetIsCreated()) {
                    if (own->packTarg && ObjectRefPtr(own->packTarg->GetTargReference()).get() == a_ref) {
                        own->SetPackageTarget(nullptr);
                    }
                    if (own->GetLocationReference(current) == a_ref) {
                        own->SetPackageLocation(nullptr);
                    }
                }
                if (current->Function6af250() < ProcessType::kMiddleLow) {
                    if (ObjectRefPtr(current->GetCurrentPackageTarget()).get() == a_ref ||
                        (process->GetRunOncePackage() && process->GetRunOncePackage()->packTarg && ObjectRefPtr(process->GetRunOncePackage()->packTarg->GetTargReference()).get() == a_ref)) {
                        if (current->IsInDialogue()) {
                            current->Unk0DA();
                        } else if (current->Function6a15c0()->GetIsCreated()) {  // NOTE: original does not test the package here, as the loop above does
                            current->Function687080(false);
                        } else {
                            process->ClearCurrentPackage(current);
                            process->ClearRunOncePackage(current);
                        }
                    }
                }
                process->RemoveReference(a_ref);
                ExtraDataList& extraList = current->extraList;
                ExtraPackage* extra;
                {
                    BSReadLockGuard guard(extraList.lock);
                    extra = static_cast<ExtraPackage*>(extraList.GetExtraDataUnsafe(ExtraPackage::kType));
                }
                if (extra) {
                    const ObjectRefPtr object(extra->target);
                    if (object.get() == a_ref) {
                        extra->target = ObjectRefHandle();
                    }
                }
                if (current->combatController) {
                    current->combatController->Function5610b0(a_ref);
                }
                if (actor) {
                    extraList.Function162d80(actorHandle);
                }
                ForgetTargets(current, process, a_ref);
            }
        }
    }
}
