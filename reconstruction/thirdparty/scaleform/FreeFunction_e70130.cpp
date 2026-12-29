// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling source f4_decomp, cited for a resemblance only; a source file of CommonLibSSE-NG, cited for resemblances only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe70130 ReleaseLineMeshEntry
// CI hash: 0xe70130 ?ReleaseLineMeshEntry@@YAXPEAUFunctione70130Cache@@PEAUFunctione70130Entry@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8, :14, :29 and :34, for GLock::Lock, GLock::Unlock, Locker::Locker and Locker::~Locker (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 resembles Locker::~Locker (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
#include "FreeFunction_e70130.h"

// Releases an entry's mesh under lock and returns owned entries to the free list.
void ReleaseLineMeshEntry(Functione70130Cache* cache, Functione70130Entry* entry)
{
    GLock::Locker guard(&cache->lock);
    if (entry) {
        if (entry->owner != cache) {
            if (entry->mesh) {
                entry->mesh->Destroy(1);
            }
            entry->mesh = nullptr;
        } else {
            if (entry->mesh) {
                entry->mesh->Destroy(1);
            }
            entry->prev->next = entry->next;
            entry->next->prev = entry->prev;
            entry->prev = cache->freeHead;
            cache->freeHead = entry;
        }
    }
}
