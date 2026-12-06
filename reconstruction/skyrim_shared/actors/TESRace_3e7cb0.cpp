// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e7cb0 TESRace::Function3e7cb0
// Adapted bodies: none
#include "TESRace_3e7cb0.h"

bool TESRace::Function3e7cb0(std::int32_t a_sex)
{
    Function3e7930(a_sex);
    const std::int64_t index = a_sex;
    return slots[index * 2] != 0 || slots[index * 2 + 1] != 0;
}
