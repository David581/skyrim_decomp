// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_fd4010 (0xfd4010), which asks the texture database; the test of the path is added.
// SPDX-License-Identifier: CC0-1.0
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through bssystem/EntryDBBase_20bd20.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: FindLoadedModel428a80 and FindLoadedModelfc93d0 follow TextureDBFind in unmapped/support/FreeFunction_fd4010.cpp (CC0-1.0).
// ModelFileID428a80: GUESS(low) STANDIN; the merged ResourceID_ed3e80 has the same constructor, but is not the BSResource::ID that the cache is asked with
// FindLoadedModel428a80, FindLoadedModelfc93d0, ModelDatabase428a80, unk000, database: GUESS(low) STANDIN; other units take the database at 0x31e1178 for one of face shapes and the one at 0x219dee8 for one of node models, which nothing here shows
// a_path, a_entry, a_file, buffer, owner, found, previous: GUESS(low)
// Callee20c650, a_ptr: GUESS(low); the name of the merged unit unmapped/support/FreeFunction_20c650
// FindLoaded, EntryDBBase, Entry, ID, REntryCache, Traits20b450, Traits42b810, PathBuffer, kPathBufferSize, FormatPathecdeb0, g_pathPrefix_17f75e0, Global219dee8, Global31e1178, Function42f150, Entry42f150: from the included headers, labelled there
#pragma once

#include "FreeFunction_1d1610.h"
#include "FreeFunction_42f150.h"
#include "Loaderbeb520_beb520.h"

#include <cstddef>
#include <cstdint>

// The name of a model file, made from its path.
struct ModelFileID428a80 : BSResource::ID
{
    explicit ModelFileID428a80(const char* a_file);  // callee at 0xed3e80
};

// The owner of a database of models. A partial view.
template <class Traits>
struct ModelDatabase428a80
{
    std::uint8_t                    unk000[0xD0];  // 000
    BSResource::EntryDBBase<Traits> database;      // 0D0
};
static_assert(offsetof(ModelDatabase428a80<Traits20b450>, database) == 0xD0, "ModelDatabase428a80::database offset");

// Gives back a reference to an entry of the database at 0x219dee8.
void Callee20c650(void* a_ptr);  // callee at 0x20c650, declared only

bool FindLoadedModel428a80(const char* a_path, BSResource::Entry<Traits42b810>*& a_entry);  // compared: 0x428a80
bool FindLoadedModelfc93d0(const char* a_path, BSResource::Entry<Traits20b450>*& a_entry);  // compared: 0xfc93d0
