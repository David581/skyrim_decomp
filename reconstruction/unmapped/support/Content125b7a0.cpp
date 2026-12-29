// Source exposure: mixed (the pinned image listing; through bscore/BSStringT_10d660.h, sibling game-code names and body, and the public Fallout 4 and New Vegas siblings, named there).
// Code origin: written from the pinned image listing; BuildName repeats the steps of the merged unmapped/support/FreeFunction_125b8e0.cpp
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: Content125b7a0::BuildName, after Function125b8e0 in unmapped/support/FreeFunction_125b8e0.cpp of this project (CC0-1.0)
// 0x125b7a0 Content125b7a0::Function125b7a0
// CI hash: 0x125b7a0 ?Function125b7a0@Content125b7a0@@QEAAXHIPEBD@Z
#include "Content125b7a0.h"

// Notes the kind, the flags and the name, and builds the joined name from them.
void Content125b7a0::Function125b7a0(std::int32_t a_kind, std::uint32_t a_flags, const char* a_name)
{
    unk00 = a_kind;
    unk04 = a_flags;
    unk08.Set(a_name);
    BuildName(unk00, unk04, unk08.QString(), unk18);
}
