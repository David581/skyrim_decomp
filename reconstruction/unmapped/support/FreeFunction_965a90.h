// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included merged header; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MistMenu, ModelEntry965490, ModelLoadArgs, NiPoint3, RequestModel2, UI3DSceneManager, ClassTypeLeaf17eed0: from skyrim/interface/MistMenu_965490.h, labelled there
// BSFixedStringCI_965a90: STANDIN EXE_RTTI; the case-insensitive string that unmapped/support/FreeFunction_549640.h declares; that header cannot be included together with the one of the menu
// NiAVObject, translate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// Function965a90, unk00, a_path, a_position, a_string, g_zeroPoint331c458: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/MistMenu_965490.h"

// The case-insensitive string handle.
class BSFixedStringCI_965a90 : public BSFixedString
{
public:
    // No text gives the shared empty string.
    BSFixedStringCI_965a90(const char* a_string) :
        BSFixedString(a_string)
    {
        if (!a_string) {
            Copy(ClassTypeLeaf17eed0::QClassType());
        }
    }
};
static_assert(sizeof(BSFixedStringCI_965a90) == 0x8, "BSFixedStringCI_965a90 size");

// The object at the root of a model. The merged header of the menu only names the class. Partial view: only the place of the object.
class NiAVObject
{
public:
    std::uint8_t unk00[0x6C];  // 00
    NiPoint3     translate;    // 6C
};
static_assert(offsetof(NiAVObject, translate) == 0x6C, "NiAVObject::translate offset");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

void Function965a90(const char* a_path, const float* a_position);  // compared: 0x965a90
