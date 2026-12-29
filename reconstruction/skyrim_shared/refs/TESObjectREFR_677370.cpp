// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names; merged units of this project; the pinned image listing).
// Code origin: adapted in part: ScriptEventSourceHolder::SendLocationChange from the merged skyrim_shared/world/TESWorldSpace_311270.h and the copy constructor of NiPointer from the merged bsscript/ScriptEventSourceHolder_1da980.h (this project; names there under MIT); the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x677370 Actor::Function677370
// Adapted bodies: ScriptEventSourceHolder::SendLocationChange, NiPointer::NiPointer (in the header; from the merged headers named above)
#include "TESObjectREFR_677370.h"

// Ends what holds the actor in place, sets its position and angles, moves it to the new cell or world space, tells of a
// change of location and then puts it there, at once or through the task queue. On request it also stops movement and
// combat and has the package checked again. Last it calls the movement controller's named interface.
void Actor::Function677370(const NiPoint3& a_position, float a_angleZ, float a_angleX, TESObjectCELL* a_cell,
    TESWorldSpace* a_worldSpace, bool a_stop)
{
    const BSSpinLockGuard lock(unk284);
    if (GetSitSleepState() != 0 && !Function6d2f90()) {
        StopInteractingQuick(true);
    }
    if (currentProcess) {
        currentProcess->Function723ff0(this);
    }
    TESWorldSpace* const oldWorldSpace = GetWorldSpace();
    BGSLocation* const   oldLocation = GetCurrentLocation();
    TESObjectREFR::SetPosition(a_position);

    TESObjectCELL* newCell = nullptr;
    if (a_cell && a_cell->IsInteriorCell()) {
        newCell = a_cell;
    } else if (a_worldSpace) {
        if (parentCell && parentCell->HasFormFlag13()) {
            newCell = a_worldSpace->GetSkyCell();
        } else {
            newCell = a_worldSpace->GetCellByPosition(a_position);
        }
    }
    TESObjectREFR::SetRotationZ(a_angleZ);
    SetRotationX(a_angleX);

    if (!newCell || !g_tes32303b8->Function1a2200(newCell, false) || g_player3230778->unkBEC_0 ||
        g_player3230778->unkBE8_1) {
        if (!Function6abb90(g_player3230778)) {
            extraList.Function169a90();
        }
    }
    MoveRefToNewSpace(a_cell, a_worldSpace);

    if (oldWorldSpace && GetWorldSpace() == oldWorldSpace && oldLocation != GetCurrentLocation()) {
        ScriptEventSourceHolder::SendLocationChange(NiPointer<TESObjectREFR>(this), oldLocation, GetCurrentLocation());
    }

    if (g_tes32303b8->Function1a2200(newCell, true)) {
        if (!IsTaskPoolRequired()) {
            SetPosition(location, true);
            SetRotationZ(a_angleZ);
            Function6776e0();
        } else {
            g_taskQueue3242650->QueueMoveTo(this, &location, a_angleZ, true);
        }
    }

    if (a_stop) {
        ActorProcess* const process = currentProcess;
        if (process) {
            StopMovement();
            g_taskQueue3242650->QueueActorStopCombat(this);
            EndInterruptPackage(false);
            process->ComputeLastTimeProcessed();
            process->CheckforNewPackage(this, true);
        }
        if (movementController) {
            movementController->Slot06();
        }
    }
    if (movementController) {
        MovementInterface677370* const movement = movementController->QueryInterface(g_movementInterfaceName3350b10);
        if (movement) {
            movement->Slot01();
        }
    }
}
