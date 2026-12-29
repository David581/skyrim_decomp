// Source exposure: mixed (2013 map symbol names; community declarations; the pinned image listing; through bscore/AutoMemContext.h, a sibling scope class).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5bcc20 ActiveEffect::GetDescription
// CI hash: 0x5bcc20 ?GetDescription@ActiveEffect@@QEAAXAEAVBSString@@PEBD1@Z
// Adapted bodies: none
#include "ActiveEffect_5bcc20.h"

// Writes the description of the effect with its tags filled in; the two texts go around each number.
void ActiveEffect::GetDescription(BSString& a_description, const char* a_numberOpen, const char* a_numberClose)
{
    constexpr std::uint32_t kMemContext = 0x5F;

    AutoMemContext              context(kMemContext);
    ActiveEffectReplaceTagsFunc replaceTags(this, a_numberOpen, a_numberClose);
    const char* const description = effect->baseEffect->QMagicItemDescription();
    a_description.Set(description);
    ReplaceTagsWithText(a_description, replaceTags);
}
