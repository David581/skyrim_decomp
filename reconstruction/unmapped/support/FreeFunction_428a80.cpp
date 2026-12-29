// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_fd4010 (0xfd4010), which asks the texture database; the test of the path is added.
// SPDX-License-Identifier: CC0-1.0
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through bssystem/EntryDBBase_20bd20.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: FindLoadedModel428a80 and FindLoadedModelfc93d0 follow TextureDBFind in unmapped/support/FreeFunction_fd4010.cpp (CC0-1.0).
// 0x428a80 FindLoadedModel428a80
// CI hash: 0x428a80 ?FindLoadedModel428a80@@YA_NPEBDAEAPEAV?$Entry@UTraits42b810@@@BSResource@@@Z
// 0xfc93d0 FindLoadedModelfc93d0
// CI hash: 0xfc93d0 ?FindLoadedModelfc93d0@@YA_NPEBDAEAPEAV?$Entry@UTraits20b450@@@BSResource@@@Z
#include "FreeFunction_428a80.h"

// Finds the model of a path when its loading has ended, well or badly, and puts it into a_entry in place of the entry held there.
// False when there is no such model, and a_entry is empty then; without a path a_entry is left alone.
// NOTE: when a_entry already holds the model that is found, the new reference is not given back; the original does the same.
bool FindLoadedModel428a80(const char* a_path, BSResource::Entry<Traits42b810>*& a_entry)
{
    if (!a_path || !*a_path) {
        return false;
    }
    PathBuffer buffer;
    buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, a_path, g_pathPrefix_17f75e0);
    ModelDatabase428a80<Traits42b810>* const owner = static_cast<ModelDatabase428a80<Traits42b810>*>(Global31e1178::unk);
    BSResource::Entry<Traits42b810>* const   found = FindLoaded(owner->database.cache, ModelFileID428a80(buffer.text));
    BSResource::Entry<Traits42b810>* const   previous = a_entry;
    if (found != previous) {
        a_entry = found;
        // The merged function that gives an entry back has the entry as a class of its own.
        Function42f150(reinterpret_cast<Entry42f150*>(previous));
    }
    return found != nullptr;
}

// The same for the database at 0x219dee8.
bool FindLoadedModelfc93d0(const char* a_path, BSResource::Entry<Traits20b450>*& a_entry)
{
    if (!a_path || !*a_path) {
        return false;
    }
    PathBuffer buffer;
    buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, a_path, g_pathPrefix_17f75e0);
    ModelDatabase428a80<Traits20b450>* const owner = static_cast<ModelDatabase428a80<Traits20b450>*>(Global219dee8::unk);
    BSResource::Entry<Traits20b450>* const   found = FindLoaded(owner->database.cache, ModelFileID428a80(buffer.text));
    BSResource::Entry<Traits20b450>* const   previous = a_entry;
    if (found != previous) {
        a_entry = found;
        Callee20c650(previous);
    }
    return found != nullptr;
}
