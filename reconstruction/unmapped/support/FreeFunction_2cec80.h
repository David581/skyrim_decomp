// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations, 2013 symbol map names, sibling-build symbol names, permitted sibling game code, and CrashLogger PDB names through the included CellReferenceTable_2ceac0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table and its walk come from CellReferenceTable_2ceac0.h, and only the visitor is written here.
// Cell_2cec80, PathingLocation_2cec80, LocationTester_2cec80, ActorLocationVisitor_2cec80, GetPathingLocation_2cec80, AsActor_2cec80, kActorType_2cec80: GUESS(low) STANDIN
// Main compares the callee at 0x2be800 as TESObjectCELL::IsOnLockList2be800; the class is declared differently in that header, so a view is used here
// PathingLocation_2cec80 is the BSPathingLocation of the merged skyrim_shared/pathfinding/BSPathingLocation.h, a view with what is used here
// BSContainer, CellReferenceTable, NiPointer, TESObjectREFR, FormType: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/CellReferenceTable_2ceac0.h"

struct Cell_2cec80
{
    bool IsOnLockList(TESObjectREFR* a_ref);  // external: 0x2be800
};

struct PathingLocation_2cec80
{
    PathingLocation_2cec80();   // external: 0x11b65c0
    ~PathingLocation_2cec80();  // external: 0x11b6ab0

    const void* GetPathingCell() const;  // external: 0x11b7070

    float         x00;      // 00
    float         y04;      // 04
    float         z08;      // 08
    std::uint32_t unk0C;    // 0C
    void*         ptr10;    // 10
    void*         ptr18;    // 18
    void*         ptr20;    // 20
    std::uint32_t flags28;  // 28
    std::uint32_t unk2C;    // 2C
};
static_assert(sizeof(PathingLocation_2cec80) == 0x30, "PathingLocation_2cec80 size");

struct LocationTester_2cec80
{
    virtual ~LocationTester_2cec80();        // 00
    virtual void VFunc01();                  // 08
    virtual void VFunc02();                  // 10
    virtual void VFunc03();                  // 18
    virtual void VFunc04();                  // 20
    virtual void VFunc05();                  // 28
    virtual void VFunc06();                  // 30
    virtual void VFunc07();                  // 38
    virtual void VFunc08();                  // 40
    virtual void VFunc09();                  // 48
    virtual bool TestLocation(const void* a_cell);  // 50
};

bool GetPathingLocation_2cec80(TESObjectREFR* a_actor, PathingLocation_2cec80* a_outLoc);  // external: 0x6a7020

// The form type of a placed actor.
constexpr FormType kActorType_2cec80 = static_cast<FormType>(0x3E);

inline TESObjectREFR* AsActor_2cec80(TESObjectREFR* a_ref)
{
    return a_ref->formType == kActorType_2cec80 ? a_ref : nullptr;
}

// Checks where each actor stands that is not the ignored one and that is on the lock list of the cell; one without a known place, or whose place passes the test, stops the walk.
struct ActorLocationVisitor_2cec80
{
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref) {
            TESObjectREFR* const actor = AsActor_2cec80(a_ref.get());
            if (actor && actor != ignoreRef08 && cell00->IsOnLockList(actor)) {
                PathingLocation_2cec80 loc;
                if (!GetPathingLocation_2cec80(actor, &loc)) {
                    canProceed18 = false;
                } else {
                    LocationTester_2cec80* const tester = tester10;
                    if (tester->TestLocation(loc.GetPathingCell())) {
                        canProceed18 = false;
                    }
                }
            }
        }
        return canProceed18 ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    }

    Cell_2cec80*            cell00;        // 00
    TESObjectREFR*          ignoreRef08;   // 08
    LocationTester_2cec80*& tester10;      // 10
    bool&                   canProceed18;  // 18
};
static_assert(sizeof(ActorLocationVisitor_2cec80) == 0x20, "ActorLocationVisitor_2cec80 size");
