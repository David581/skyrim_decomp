// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout is that of the merged Item13f9470 (Item13f9120.h) and Element13f2d00 (FixedVector13fa000.h) in unmapped/support.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14051f0 bnet::impl::FixedVector<Element_14051f0, 8, 1, 1, GrowthAllocator<Element_14051f0>>::emplace_back<>
// CI hash: 0x14051f0 ??$emplace_back@$$V@?$FixedVector@UElement_14051f0@@$07$00$00V?$GrowthAllocator@UElement_14051f0@@@@@impl@bnet@@QEAAAEAUElement_14051f0@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h.
#include "Element_14051f0.h"

// noinline: the image calls this instantiation out of line, at 0x13f9470
extern template void GrowthAllocator<Element_14051f0>::construct<Element_14051f0>(Element_14051f0*);
// noinline: the image calls this instantiation out of line, at 0x13f67b0
extern template Element_14051f0* std::vector<Element_14051f0, GrowthAllocator<Element_14051f0>>::_Emplace_reallocate<>(Element_14051f0* const);
// noinline: the image calls this instantiation out of line, at 0x13f7a50
extern template Element_14051f0* std::vector<Element_14051f0, GrowthAllocator<Element_14051f0>>::_Emplace_reallocate<Element_14051f0>(Element_14051f0* const, Element_14051f0&&);
// noinline: the image calls this instantiation out of line, at 0x1274260
extern template void std::vector<Element_14051f0, GrowthAllocator<Element_14051f0>>::_Xlength();
// noinline: the image calls this instantiation out of line, at 0x1403ca0
extern template void std::vector<Element_14051f0, GrowthAllocator<Element_14051f0>>::_Reallocate_exactly(const std::size_t);
// noinline: the image calls this instantiation out of line, at 0x13fc7a0
extern template void List_14051f0::destroyLocal();

// Adds an entry made without arguments and returns it.
template Element_14051f0& List_14051f0::emplace_back<>();
