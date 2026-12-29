// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers; sibling sources through the origin check).
// Code origin: original, written from the pinned image listing; the body follows the merged bsscript/GameFunctions_363e30.cpp, which does the same for the console.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa47180 papyrus::ObjectReference::PlaceActorAtMe
// CI hash: 0xa47180 ?PlaceActorAtMe@ObjectReference@papyrus@@SAPEAVActor@@PEAVIVirtualMachine@@IPEAVTESObjectREFR@@PEAVTESNPC@@HPEAVBGSEncounterZone@@@Z
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): TESObjectCELL::IsInteriorCell from src/RE/T/TESObjectCELL.cpp:140.
#include "ObjectReference_a47180.h"

// Script native: makes an actor from the base actor given, sets its level modifier and encounter zone, and places it
// where the reference, or the marker its extra data names, stands. Without a base actor it logs an error and gives nothing.
Actor* papyrus::ObjectReference::PlaceActorAtMe(IVirtualMachine* a_vm, std::uint32_t a_stackID, TESObjectREFR* a_self, TESNPC* a_npc, std::int32_t a_levelModifier,
                                                BGSEncounterZone* a_zone)
{
    Character* actor = nullptr;
    if (a_npc) {
        actor = new Character();
        if (a_zone) {
            actor->Function300b60(a_zone);
        }
        actor->extraList.Function1693e0(a_levelModifier);
        actor->AddChange(kLeveledActorChanged);
        actor->SetParentCell(a_self->parentCell);
        actor->SetObjectReference(a_npc);
        if (a_npc->actorBaseData.HasLeveledTemplate()) {
            a_npc->actorBaseData.Function1dcba0(actor, nullptr);
        }
        RefrSmartPointer marker(a_self->extraList.GetReferenceHandle());
        if (!marker) {
            // The handle's smart pointer keeps a plain counted pointer, which takes the reference itself.
            static_cast<NiPointer<TESObjectREFR>&>(marker) = a_self;
        }
        TESObjectCELL* cell = marker->parentCell;
        if (cell && !cell->IsInteriorCell()) {
            cell = nullptr;
        }
        g_dataHandler219ded8->CreateReferenceAtLocation(actor->objectReference, marker->location, marker->angle, cell, marker->GetWorldSpace(), actor, nullptr,
                                                        nullptr, false, true);
        actor->formFlags &= ~kRecordFlag21;
    } else {
        a_vm->TraceStack(g_message19ab530, a_stackID, Severity::kError);
    }
    return actor;
}
