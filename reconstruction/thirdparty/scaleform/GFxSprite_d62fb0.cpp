// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd62fb0 GFxSprite::CallInSprite
// Adapted bodies: none
#include "GFxSprite_d62fb0.h"

bool GFxSprite::CallInSprite(GFxSprite* sprite, const void* method, void* result, void* argCount, void* argBase)
{
    SpriteHold hold(sprite);
    const bool called = CallInObjectd26f10(method, result, sprite, &sprite->environment, argCount, argBase);
    return called;
}
