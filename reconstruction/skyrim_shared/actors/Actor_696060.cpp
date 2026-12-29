// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; the sources of the included shared headers; Fallout 3 and Fallout 4 siblings, the Fallout 4 body of this function was read).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x696060 Actor::MoveToMiddleHigh
// CI hash: 0x696060 ?MoveToMiddleHigh@Actor@@UEAA_NXZ
// kMoveContext, kNoMarker, kSearchRadius, locker, oldLevel, runOnce, chosen, sitSleep, stop, unkFlag, inventory, rightItem, leftItem, target, trespassed: GUESS(low)
// Adapted bodies: those the header names
#include "Actor_696060.h"

static constexpr std::uint32_t kMoveContext = 0x71;     // the allocation context of a level change; what the number stands for is unknown
static constexpr std::uint32_t kNoMarker = 0xFFFFFFFF;  // no place of a piece of furniture
static constexpr float         kSearchRadius = 5000.0f;  // how far around the actor the references are told

// Moves the actor to the second highest process level, either down from the highest or up from the lower ones. Returns true.
bool Actor::MoveToMiddleHigh()
{
    AutoMemContext  context(kMoveContext);
    BSSpinLockGuard locker(g_processLevelLock3242780);

    if (currentProcess) {
        if (GetProcessLevel() == PROCESS_TYPE::kMiddleHigh) {
            return true;
        }
        if (GetProcessLevel() == PROCESS_TYPE::kHigh) {
            PauseCurrentDialogue();
            Function6a0ee0();
            Function676030();
            extraList.Function16edb0();
            boolFlags &= ~kInRandomScene;
        }
    }

    if (currentProcess) {
        currentProcess->ActivateLastExteriorDoor(this);
        TESPackage* running = currentProcess->GetPackageThatIsRunning();
        if (running) {
            if (running->packData.packType == PACKAGE_TYPE::kGetUpFromChairBed) {
                running = currentProcess->currentPackage.package;
            }
            if (running && ((running->packData.packType == PACKAGE_TYPE::kInGameDialogue && currentProcess->IsTalkingToPlayer()) ||
                               running->packData.packType == PACKAGE_TYPE::kTrespass)) {
                EndCurrentPackage(false);
            }
        }
    }

    if (voiceTimer > 0.0f) {
        Function6a2010(true);
    }

    // BUG: original quirk corroborated by Fallout 4 Actor::MoveToMiddleHigh. A package made at run time ends when the
    // actor is guarding something of its own; the else-if arm asks for the type of the very package the first found missing.
    TESPackage* const runOnce = currentProcess->GetRunOncePackage();
    if (runOnce && runOnce->GetIsCreated()) {
        const ActorPackage* const chosen = currentProcess->GetCurrentActorPackage();
        if (chosen) {
            if (!IsCurrentPackageType(PACKAGE_TYPE::kAlarm) &&
                (chosen->modifiedPackageFlag & ActorPackage::kBothFlags) == ActorPackage::kBothFlags && parentCell && parentCell->IsOwner(this)) {
                EndCurrentPackage(false);
            }
        } else if (IsCurrentPackageType(PACKAGE_TYPE::kAlarm) && !TestBit(boolBits, kGuardBit) &&
                   !g_player3230778->parentCell->IsInteriorCell()) {
            EndCurrentPackage(false);
        }
    }

    const PROCESS_TYPE oldLevel = GetProcessLevel();
    if (GetLifeState() == ACTOR_LIFE_STATE::kDying) {
        Function6a1170();
        currentProcess->RefreshHavokState(this);
    } else if (IsDead(true) && currentProcess && currentProcess->processLevel == 0) {
        Function1e5f50(true);
    } else {
        SetEssentialDown(false);
    }
    if (IsDead(true)) {
        Function6d98f0();
    }

    // An actor on its way into or out of a seat or a bed stops using it; one that has settled stays there.
    const std::int32_t sitSleep = static_cast<std::int32_t>(GetSitSleepState());
    if (sitSleep != static_cast<std::int32_t>(SIT_SLEEP_STATE::kNormal)) {
        bool stop = false;
        if (sitSleep != static_cast<std::int32_t>(SIT_SLEEP_STATE::kIsSitting) && sitSleep != static_cast<std::int32_t>(SIT_SLEEP_STATE::kIsSleeping)) {
            stop = static_cast<bool>(currentProcess->Function725300());
        }
        if (!stop) {
            stop = GetPackageThatIsRunning() && GetPackageThatIsRunning()->packData.packType == PACKAGE_TYPE::kGetUpFromChairBed;
        }
        if (stop) {
            currentProcess->StopInteractingIfAllowed(this);
            currentProcess->ClearRunOncePackage(this);
        }
        if (sitSleep != static_cast<std::int32_t>(SIT_SLEEP_STATE::kIsSitting) && sitSleep != static_cast<std::int32_t>(SIT_SLEEP_STATE::kIsSleeping) &&
            !currentProcess->Function725300()) {
            currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(), kNoMarker);
            SetSitSleepState(SIT_SLEEP_STATE::kNormal);
        }
    }

    currentProcess->Function723ff0(this);
    currentProcess->Function6f1190();
    g_processLists219e570->Function77a940(ActorHandle(this), oldLevel);
    g_processLists219e570->RemoveAliveActor(ActorHandle(this));
    SetEssentialDown(false);
    if (currentProcess->GetActorPackageThatIsRunning()) {
        IsFollowing(g_player3230778);
    }

    const bool unkFlag = currentProcess ? currentProcess->Function6f7190() : false;
    currentProcess->SetProcessLevelMiddleHigh();
    if (currentProcess->Function6ea000()) {
        DrawWeaponMagicHands(true);
    }
    g_processLists219e570->Function77a890(ActorHandle(this), PROCESS_TYPE::kMiddleHigh);

    InventoryChanges* const inventory = extraList.GetInventoryChanges();
    if (inventory) {
        InventoryEntryData* const rightItem = inventory->Function236bb0(InventoryChanges::kUnkSlot, false, false, false);
        InventoryEntryData* const leftItem = inventory->Function236bb0(InventoryChanges::kUnkSlot, false, false, true);
        if (oldLevel != PROCESS_TYPE::kHigh) {
            currentProcess->SetEquippedHandItem(rightItem, false, nullptr);
            currentProcess->SetEquippedHandItem(leftItem, true, nullptr);
        } else {
            delete rightItem;
            delete leftItem;
        }
    }

    if (g_dataHandler219ded8 && !g_dataHandler219ded8->IsClearingData() &&
        !TestBit(g_saveLoadGame3223e18->unk340, BGSSaveLoadGame::kLoadingBit)) {
        if (unkFlag) {
            currentProcess->CheckforNewPackage(this, false);
        }
        Function6c9ec0(oldLevel, PROCESS_TYPE::kMiddleHigh);
        if (!IsInCombat() &&
            (g_player3230778->Function749bd0(this) || (Function2e5a50() && TestBit(boolBits, kForceUpdateQuestTargetBit)))) {
            currentProcess->lastCheckHour48 = g_calendar21a05d0->GetHour() - 1.0f;
            ProcessLists* const lists = g_processLists219e570;
            lists->Function77a790(GetActorHandle(), PROCESS_TYPE::kMiddleHigh);
        }
        boolBits |= 1u << kForceUpdateQuestTargetBit;

        const TESPackage* const running = GetPackageThatIsRunning();
        if (running && running->packData.packType == PACKAGE_TYPE::kTrespass) {
            const ObjectRefHandlePtr target(currentProcess->GetTarget());
            if (target) {
                const Actor* const trespassed = target->AsActor();
                if (trespassed && !TestBit(trespassed->boolFlags, kIsTrespassingBit)) {
                    EndCurrentPackage(false);
                    g_dataHandler219ded8->Function1ba6c0(parentCell, &location, kSearchRadius, &location, kSearchRadius, Function6e65e0, this);
                }
            }
        }
    }

    currentProcess->RefreshHealthAndGhostBits(this);
    if (movementController) {
        movementController->Slot02();
        movementController->SetMotionDriven();
    }
    const TESObjectCELL* const cell = parentCell;
    if (oldLevel > PROCESS_TYPE::kMiddleHigh && cell && TestBit(cell->formFlags, TESObjectCELL::kUnkFormBit)) {
        Repath();
    }
    return true;
}
