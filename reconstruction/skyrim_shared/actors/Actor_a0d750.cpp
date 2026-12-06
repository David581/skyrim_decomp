// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa0d750 papyrus::Actor::IsSneaking
// Adapted bodies: none
#include "Actor_a0d750.h"

bool papyrus::Actor::IsSneaking(VM*, std::uint32_t, ::Actor* a_self)
{
    return a_self->stateBits.Function6e1530(0x200) && !a_self->stateBits.Function6e1530(0x400) && !a_self->IsOnMount();
}
