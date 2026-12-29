// Source exposure: mixed (community headers, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1e560 papyrus::SoundCategory::UnMute
// CI hash: 0xa1e560 ?UnMute@SoundCategory@papyrus@@SAXPEAVVM@@IPEAVBGSSoundCategory@@@Z
// Adapted bodies: none.
#include "SoundCategory_a1e560.h"

// Script native: unmutes the category.
void papyrus::SoundCategory::UnMute(VM*, std::uint32_t, BGSSoundCategory* a_self)
{
    SoundCategoryHandle handle(a_self);
    Functioncd4a20(&handle, 0);
}
