// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the sources of the included headers: community declarations, the executable's run-time type information).
// Code origin: adapted from the cited sibling; layout, names and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_e_f4.cpp:397
// 0xa225c0 SkyrimScript::LatentPlayerMover::MovePlayer
// Adapted bodies: SkyrimScript::LatentPlayerMover::MovePlayer, from the cited block (CC0-1.0)
// MovePlayer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named in a comment of the cited block
// BSTEventSource::AddEventSink is the callee at 0x5eb300, which the merged unmapped/buffers/LockedSource_F063_5eb300.h defines as Add of a stand-in class
// a_destination, a_moveType, a_stackID, a_vm, form, reference, target, cell, world, message: GUESS(low)
#include "LatentPlayerMover_a225c0.h"

// Keeps the script machine and the stack to answer, listens for the player's change of cell, then starts the move. A
// reference that is not found is reported to the script machine, and the mover is free again.
void SkyrimScript::LatentPlayerMover::MovePlayer(const BSFixedString& a_destination, MoveType a_moveType, std::uint32_t a_stackID,
    CountedVirtualMachine_a228a0* a_vm)
{
    SetVirtualMachine(a_vm);
    timer.Start(0.0f);
    if (vm.ptr) {
        waiting = true;
        stackId = a_stackID;
        g_player3230778->kActorCellEventSource.AddEventSink(this);
        switch (a_moveType) {
        case MoveType::kCell:
            g_player3230778->CenterOnCell_Impl(a_destination.value, nullptr);
            break;
        case MoveType::kReference: {
            TESForm* const       form = static_cast<TESForm*>(Function1e59a0(&a_destination.value));
            TESObjectREFR* const reference = form ? form->AsReference2() : nullptr;
            if (reference) {
                PLAYER_TARGET_LOC target;
                target.Location = reference->location;
                target.Angle = reference->angle;
                target.bResetWeather = true;
                TESObjectCELL* const cell = reference->parentCell;
                TESWorldSpace* const world = reference->GetWorldSpace();
                if (world) {
                    target.pWorld = world;
                } else if (cell && cell->IsInteriorCell()) {
                    target.pInterior = cell;
                }
                g_player3230778->RequestPositionPlayer(target);
            } else {
                char message[128];
                Unlock118990::Function118990(message, sizeof(message), g_text199d7e8, a_destination.value);
                vm.ptr->TraceStack(message, stackId, VirtualMachine_a228a0::Severity::kError);
                waiting = false;
            }
            break;
        }
        }
    }
}
