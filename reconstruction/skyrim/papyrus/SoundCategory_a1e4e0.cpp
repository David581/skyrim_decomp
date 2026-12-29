// Source exposure: mixed (community headers, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1e4e0 papyrus::SoundCategory::UnPause
// CI hash: 0xa1e4e0 ?UnPause@SoundCategory@papyrus@@SAXPEAVVM@@IPEAVBGSSoundCategory@@@Z
// Adapted bodies: none.
#include "SoundCategory_a1e4e0.h"

// Script native: resumes the sounds of the category.
void papyrus::SoundCategory::UnPause(VM*, std::uint32_t, BGSSoundCategory* a_self)
{
    SoundCategoryHandle handle(a_self);
    handle.Functioncd4940(false);
}
