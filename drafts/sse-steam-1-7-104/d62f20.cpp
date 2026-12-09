// Near miss: 80.99% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd62f20 GFxSprite::InvokeInSprite
// Adapted bodies: SpriteHold follows the in-tree unit GFxSprite_d62fb0
#include "include/d62f20/GFxSprite_d62f20.h"

bool GFxSprite::InvokeInSprite(GFxSprite* sprite, const void* method, void* result, int argCount)
{
    SpriteHold<GFxSprite> hold(sprite);
    GASEnvironment* environment = &sprite->environment;
    const bool called = InvokeInObjectd268e0(method, result, sprite, environment, argCount, environment->GetTopIndex());
    return called;
}
