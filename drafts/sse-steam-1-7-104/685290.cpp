// Near miss: 95.19% | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x685290 Character::Function685290
// Adapted bodies: none
#include "include/685290/Character_685290.h"

float Character::Function685290(const ActorRow685290* row, float gap)
{
    float total = 0.0f;
    if (row->count != 0) {
        for (std::uint32_t i = 0; i < row->count; ++i) {
            total += row->members[i]->GetSpanRadius685290() * 2.0f + gap;
        }
        // Swap the first member's single value for this actor's.
        total -= row->members[0]->GetSpanRadius685290();
        total += GetSpanRadius685290();
        return total;
    }
    return 0.0f;
}
