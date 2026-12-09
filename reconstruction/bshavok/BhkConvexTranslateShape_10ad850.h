// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkConvexTranslateShape: EXE_RTTI; the RTTI name is bhkConvexTranslateShape, capitalised as the other bshavok units are
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20, whose names are guesses too
// ObjectBase10ad850, unk10, a_size: GUESS(low); the direct base class is unidentified, the constructor is out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBase10ad850 : public NiObject
{
public:
    std::uint8_t unk10[0x18];  // 10
};

class BhkConvexTranslateShape : public ObjectBase10ad850
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BhkConvexTranslateShape();

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();
};
static_assert(sizeof(BhkConvexTranslateShape) == 0x28, "the allocation size both factories request");
