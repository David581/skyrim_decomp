// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x2ba870 TESObjectCELL::Function2ba870
// Adapted bodies: none
#include "TESObjectCELL_2ba870.h"

void TESObjectCELL::Function2ba870()
{
    if (WorldObjectHolder* holder = *g_holderSlot) {
        holder->Unk_32(nullptr);
    }
    const std::uint32_t result = Functionec1e40();
    if (result == 0) {
        Functionec1d30(13);
    }
}
