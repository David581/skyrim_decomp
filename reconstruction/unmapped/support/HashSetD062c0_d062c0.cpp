// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (GetEntry, FindIndexCore and the lookup in Find) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd062c0 HashSetD062c0::Find
// CI hash: 0xd062c0 ?Find@HashSetD062c0@@QEBAPEA_KAEB_K@Z
// Adapted bodies: HashSetD062c0::GetEntry (E there), FindIndexCore and Find from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:570, :493 and :473 (MIT).
#include "HashSetD062c0_d062c0.h"

// Looks up a_key in the chained hash table and returns a pointer to the stored key, or nullptr.
std::uint64_t* HashSetD062c0::Find(const std::uint64_t& a_key) const
{
    if (!table) {
        return nullptr;
    }
    const std::uint64_t hash = (a_key >> 6) ^ a_key;
    const std::int64_t idx = FindIndexCore(a_key, hash);
    if (idx >= 0) {
        return &GetEntry(static_cast<std::uint64_t>(idx)).key;
    }
    return nullptr;
}
