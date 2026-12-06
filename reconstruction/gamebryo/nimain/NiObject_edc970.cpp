// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xedc970 NiObject::GetOrCreateClone
// CI hash: 0xedc970 ?GetOrCreateClone@NiObject@@QEAAPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "NiObject_edc970.h"

// Looks the object up in this cloning pass's clone map; returns false when no
// clone was made yet.
static bool FindClone(const CloneMap& map, NiObject* original, NiObject*& clone)
{
    // The table hashes the key pointer as a 64-bit number.
    std::uint64_t keyAddress = reinterpret_cast<std::uintptr_t>(original);
    unsigned int hash;
    CRC32Calculator::SizeOf64(hash, keyAddress);
    if (map.entries) {
        CloneMapEntry* entry = &map.entries[(map.capacity - 1) & hash];
        if (entry->next) {
            do {
                if (entry->key == original) {
                    clone = entry->value;
                    return true;
                }
                entry = entry->next;
            } while (entry != map.sentinel);
        }
    }
    return false;
}

// Returns the clone this cloning pass already made of the object, or makes
// one now.
NiObject* NiObject::GetOrCreateClone(NiCloningProcess& cloning)
{
    NiObject* clone;
    if (FindClone(cloning.cloneMap, this, clone)) {
        return clone;
    }
    return CreateClone(cloning);
}
