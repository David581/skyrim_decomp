// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPulleyConstraintData_b7a110, hkpConstraintData_b7a110: EXE_RTTI STANDIN; hkpPulleyConstraintData and hkpConstraintData there, the address suffixes are added here
// PivotsAtom_b7a110, PulleyAtom_b7a110, pivots, pulley, userData, ClearVector: GUESS(low)
// LocalTranslationsAtom, PulleyAtom, translationA, translationB, fixedPivotAinWorld, fixedPivotBinWorld, ropeLength, leverageOnBodyB: from bshavok/hkpConstraintAtom.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkpConstraintAtom.h"

// The two atoms with the constructors that note their kinds.
struct PivotsAtom_b7a110 : public LocalTranslationsAtom
{
    PivotsAtom_b7a110() { type = kSetLocalTranslations; }
};

struct PulleyAtom_b7a110 : public PulleyAtom
{
    PulleyAtom_b7a110() { type = kPulley; }
};

// The base of all constraint data; the merged declarations of it have no constructor.
class hkpConstraintData_b7a110 : public hkReferencedObjectInlineView
{
public:
    hkpConstraintData_b7a110() : userData(0) {}
    ~hkpConstraintData_b7a110() override;

    std::uint64_t userData;  // 10
};

// The merged hkpPulleyConstraintData declares this constructor but stands on a base without a default
// constructor, so the function is compared on this view.
class hkpPulleyConstraintData_b7a110 : public hkpConstraintData_b7a110
{
public:
    hkpPulleyConstraintData_b7a110();  // compared: 0xb7a110
    ~hkpPulleyConstraintData_b7a110() override;

    alignas(16) PivotsAtom_b7a110 pivots;         // 20
    PulleyAtom_b7a110             pulley;         // 50
};
static_assert(offsetof(hkpPulleyConstraintData_b7a110, pivots) == 0x20, "pivots offset");
static_assert(offsetof(hkpPulleyConstraintData_b7a110, pulley) == 0x50, "pulley offset");
static_assert(sizeof(hkpPulleyConstraintData_b7a110) == 0x90, "the size of the merged class");
