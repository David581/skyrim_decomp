// Source exposure: mixed (community declarations; the public Fallout 4 sibling, named by the origin check only; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x691fe0 Actor::Function691fe0
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413a0000_5_f4.cpp:44 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_e_f4_mbstarray.cpp:127 resembles BSTSmartPointer::operator= (found by the origin check after the draft; nothing was adapted from it; CC0-1.0)
#include "Actor_691fe0.h"

// Sets or clears the flag of Function692100 on the actor's third-person model. The player has a first-person model as well,
// which gets the same flag.
void Actor::Function691fe0(bool a_on)
{
    BSTSmartPointer<BipedAnim> biped(GetBiped1(false));
    Function692100(biped, a_on);
    if (this == g_player31df300) {
        biped = g_player3230778->GetBiped1(true);
        Function692100(biped, a_on);
    }
}
