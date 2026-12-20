// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x7b82d0 Function7b82d0
// Adapted bodies: none
#include "FreeFunction_7b82d0.h"

// guess: walks the chain hanging off the owner's fixed member until an entry whose key equals the given value is found or the chain ends, and reports whether the key was present.
bool Function7b82d0(Owner7b82d0* a_self, std::uint64_t a_key)
{
    Entry7b82d0* node = reinterpret_cast<Entry7b82d0*>(reinterpret_cast<std::uintptr_t>(a_self) + 0xE0);
    while (node && node->unk00 != a_key) {
        node = node->unk08;
    }
    return node != nullptr;
}
