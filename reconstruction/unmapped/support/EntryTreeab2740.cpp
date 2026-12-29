// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab2740 EntryTreeab2740::Assign
// CI hash: 0xab2740 ?Assign@EntryTreeab2740@@QEAAXAEBV1@@Z
// Adapted bodies: none
#include "EntryTreeab2740.h"

// Gives the own entries back and takes a copy of the other tree, with its allocator.
void EntryTreeab2740::Assign(const EntryTreeab2740& a_other)
{
    ClearAndDeallocate(*allocator);
    allocator = a_other.allocator;
    Objab32a0::Functionab32a0(this, allocator, nullptr, a_other.entries, a_other.count);
    unk18 = a_other.unk18;
    unk1C = a_other.unk1C;
}
