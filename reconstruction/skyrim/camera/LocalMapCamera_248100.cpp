// Source exposure: mixed (sibling names; community headers and CommonLibSSE-NG src/RE/N/NiPoint3.cpp; sibling-build symbol names; an adapted sibling body; the pinned image listing).
// Code origin: original, from the pinned image listing; NiPoint3::operator= adapted from the cited sibling and NiPoint3::operator- from community source, declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x248100 LocalMapCamera::SetInitialPosition
// 0x248130 LocalMapCamera::SetDefaultStateTranslation
// CI hash: 0x248100 ?SetInitialPosition@LocalMapCamera@@QEAAXAEBUNiPoint3@@@Z
// CI hash: 0x248130 ?SetDefaultStateTranslation@LocalMapCamera@@QEAAXAEBUNiPoint3@@@Z
// Adapted bodies: NiPoint3::operator= follows momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0), as in reconstruction/skyrim/camera/LocalMapCamera_248230.h; NiPoint3::operator- is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "LocalMapCamera_248100.h"

// Stores the default state's initial position, raising its height by kLocalMapExtentZBias.
void LocalMapCamera::SetInitialPosition(const NiPoint3& a_position)
{
    defaultState->initialPosition = NiPoint3(a_position.x, a_position.y, kLocalMapExtentZBias + a_position.z);
}

// Stores the default state's translation as a_position less its initial position.
void LocalMapCamera::SetDefaultStateTranslation(const NiPoint3& a_position)
{
    DefaultState* state = defaultState;
    state->translation = a_position - state->initialPosition;
}
