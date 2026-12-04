// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd48ba0 GFxStateBag::GetStatesAddRef
// Adapted bodies: GetStatesAddRef follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxStateBag.cpp:30 (GetStatesAddRef), MIT, same shape; that file was not opened, ours is written from the pinned image listing.
#include "GFxStateBag_d48ba0.h"

// Forwards the request to the bag returned by GetStateBagImpl, if there is one.
void GFxStateBag::GetStatesAddRef(GFxState** a_stateList, const GFxState::StateType* a_stateTypes, std::uint32_t a_count) const
{
    GFxStateBag* const impl = GetStateBagImpl();
    if (impl) {
        impl->GetStatesAddRef(a_stateList, a_stateTypes, a_count);
    }
}
