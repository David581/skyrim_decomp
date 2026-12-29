// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x147be0 BSTCaseInsensitiveStringMap<Setting*>::hash_function
// CI hash: 0x147be0 ?hash_function@?$BSTCaseInsensitiveStringMap@PEAVSetting@@@@UEBAIPEBD@Z
// Adapted bodies: none
#include "BSTCaseInsensitiveStringMap_147be0.h"

// Takes one more character into a hash.
inline void AddToHash(std::uint32_t& a_hash, char a_character)
{
    a_hash = a_hash * 33 + a_character;
}

// Gives the chain a key belongs to. The key is hashed in lower case, so the case of its letters does not matter.
template <class T>
std::uint32_t BSTCaseInsensitiveStringMap<T>::hash_function(const char* a_key) const
{
    std::uint32_t hash = 0;
    while (*a_key) {
        AddToHash(hash, static_cast<char>(tolower(*a_key++)));
    }
    return hash % this->_capacity;
}

template std::uint32_t BSTCaseInsensitiveStringMap<Setting*>::hash_function(const char* a_key) const;
