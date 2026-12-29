// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkOrientHingedBodyAction_10ee460.h, the sources named there).
// Code origin: adapted from the merged unit bshavok/hkOrientHingedBodyAction_10ee460.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkLiquidAction: EXE_RTTI STANDIN; declared again because the merged hkLiquidAction_10ede80.h has a constructor without arguments and unnamed words for the members, hkLiquidAction_10edeb0.h has no constructor, and neither declares clone
// force, hkLiquidAction::operator delete, a_ptr, a_size, a_entity, a_userData, a_entities, a_phantoms, copy, context: GUESS(low); offsets and sizes are from the listing
// hkpUnaryAction, hkVector4, clone, hkArray, hkpEntity, hkpPhantom, AutoMemContext: declared and labelled in the included headers
// Adapted bodies: hkLiquidAction::clone follows hkOrientHingedBodyAction::clone of the merged bshavok/hkOrientHingedBodyAction_10ee460.cpp (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkOrientHingedBodyAction_10ee460.h"

// Pushes a body with a constant force.
class hkLiquidAction : public hkpUnaryAction
{
public:
    // A new action starts without a force.
    hkLiquidAction(hkpEntity* a_entity, std::uint64_t a_userData) :
        hkpUnaryAction(a_entity, a_userData), force(0.0f, 0.0f, 0.0f, 0.0f)
    {
    }
    ~hkLiquidAction() override;
    static void     operator delete(void* a_ptr, std::size_t a_size);  // callee at 0x3f91f0
    hkpUnaryAction* clone(const hkArray<hkpEntity*>& a_entities, const hkArray<hkpPhantom*>& a_phantoms) const override;  // compared: 0x10edf20

    hkVector4 force;  // 40
};
static_assert(offsetof(hkLiquidAction, force) == 0x40, "hkLiquidAction::force offset");
static_assert(sizeof(hkLiquidAction) == 0x50, "hkLiquidAction size");
