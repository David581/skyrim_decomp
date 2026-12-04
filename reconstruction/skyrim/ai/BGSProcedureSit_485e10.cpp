// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x485e10 BGSProcedureSit::Function485e10
// Adapted bodies: none
#include "BGSProcedureSit_485e10.h"

void BGSProcedureSit::Function485e10(State485e10* a_state)
{
    Slot485e10* slot = a_state->unk08;
    if (slot->ptr == nullptr) {
        std::uint64_t key = a_state->unk00->unk10;
        slot->ptr = static_cast<Target485e10*>(params.Function45b380(0, key));
        slot->flag = false;
    }
}
