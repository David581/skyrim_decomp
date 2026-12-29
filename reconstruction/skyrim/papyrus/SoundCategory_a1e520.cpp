// Source exposure: mixed (community headers, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1e520 papyrus::SoundCategory::Mute
// CI hash: 0xa1e520 ?Mute@SoundCategory@papyrus@@SAXPEAVVM@@IPEAVBGSSoundCategory@@@Z
// Adapted bodies: none.
#include "SoundCategory_a1e520.h"

// Script native: mutes the category.
void papyrus::SoundCategory::Mute(VM*, std::uint32_t, BGSSoundCategory* a_self)
{
    SoundCategoryHandle handle(a_self);
    Functioncd49d0(&handle, 0);
}
