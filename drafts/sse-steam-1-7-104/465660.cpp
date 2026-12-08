// Near miss: 4.0 alignment distance | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x465660 BGSProcedureEscort::Function465660
// Adapted bodies: none
#include "include/465660/BGSProcedureEscort_465660.h"

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    const auto lowBits = static_cast<std::uint8_t>(a_flags >> a_bit);
    return lowBits % 2 == 1;
}

void BGSProcedureEscort::Function465660(EscortContext* a_context)
{
    EscortTarget* target = a_context->target;
    EscortOptionEntry* entry = options.Find(6, target->key);
    if (entry && TestBit(entry->flags, 1)) {
        Character* character = a_context->target->character;
        if (character->Function6acc10()) {
            character->Function6abc90();
        }
    }
}
