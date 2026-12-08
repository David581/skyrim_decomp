// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x835370 CombatMagicCasterRestore::Function835370
// Adapted bodies: none
#include "CombatMagicCasterRestore_835370.h"

void CombatMagicCasterRestore::Function835370(Source835370* a_source)
{
    std::uint32_t amount = a_source->unk48->unk10->unkC4;
    float value = Function8f1700(amount);
    Pair835370 pair;
    pair.first = gFloat324430c;
    pair.second = value;
    unk18->Function84a5b0(&gKey3254a10, &pair);
}
