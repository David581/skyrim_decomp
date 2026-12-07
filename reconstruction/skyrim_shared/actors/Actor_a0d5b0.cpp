// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa0d5b0 papyrus::Actor::IsBeingRidden
// CI hash: 0xa0d5b0 ?IsBeingRidden@Actor@papyrus@@SA_NPEAVVM@@IPEAV1@@Z
// Cookbook: 0xa0d5b0 16
// Adapted bodies: none
#include "Actor_a0d5b0.h"

bool papyrus::Actor::IsBeingRidden(VM*, std::uint32_t, ::Actor* a_self)
{
    return IsBitSet0d5b0(a_self->flags204, 1) && a_self->extraList.HasType(::Actor::kRiddenExtraType);
}
