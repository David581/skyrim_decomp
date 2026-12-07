// Near miss: 96.25% | eh-frame
// Source exposure: mixed (the pinned image listing; community declarations; project actor and extra data units).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d8ef0 TESObjectCELL::AddTranslateObject
// Adapted bodies: none known. The header's reference release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (MIT); those bodies were not opened. TestBit follows cookbook rule 16; it and the release also resemble the sibling bodies cited in the header (CC0-1.0). The shared AutoMemContext header names its own.
#include "include/2d8ef0/TESObjectCELL_2d8ef0.h"

// Records a loaded reference that carries the translate extra data in the loaded cell's
// handle list; references without 3D count only while the save-load flag is set.
bool TESObjectCELL::AddTranslateObject(const ObjectRefHandle& handle)
{
    AutoMemContext context(0x6a);
    HandleReference reference(handle);
    TESObjectREFR* object = reference.get();
    bool added;
    if (loadedData && object && (object->Get3D2() || TestBit(gBGSSaveLoadGame->unk340, kLoadingFlagBit)) &&
        object->extraList.HasExtraData(kTranslateExtraType)) {
        added = true;
        loadedData->translateHandles.Append2db830(handle);
    } else {
        added = false;
    }
    return added;
}
