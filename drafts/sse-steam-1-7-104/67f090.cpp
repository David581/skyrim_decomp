// Near miss: 56.54% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x67f090 Actor::Function67f090
// Adapted bodies: none known. The header's DecRefCount, NiPointer destructor and default object lookup follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), src/RE/B/BGSDefaultObjectManager.cpp:26 (BGSDefaultObjectManager::GetObject) (MIT); those bodies were not opened.
#include "include/67f090/TESObjectREFR_67f090.h"

// Fills both outputs with the reference linked in the extra data, or asks the world space; the
// second output is cleared again for an actor that passes the player check without the keyword.
void Actor::Function67f090(const Query67f090* query, TESObjectREFR** first, TESObjectREFR** second)
{
    *first = nullptr;
    *second = nullptr;
    ExtraDataList* list = GetExtraList();
    TESObjectREFR* linked;
    if (list && (linked = list->Function1722a0().Resolve()) != nullptr) {
        *second = linked;
        *first = linked;
    } else {
        TESWorldSpace* worldSpace = GetWorldSpace();
        if (worldSpace) {
            worldSpace->Function310520(query, first, second);
        }
    }
    if (*second && Function6abb90(g_player3230778) &&
        !HasKeywordHelper(BGSDefaultObjectManager::GetSingleton()->LookupDefault<BGSKeyword>(BGSDefaultObjectManager::kKeyword155))) {
        *second = nullptr;
    }
}
