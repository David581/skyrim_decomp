// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTCaseInsensitiveStringMap, NiTStringMap, Setting: EXE_RTTI STANDIN; the function fills slot 0x1 of the table of BSTCaseInsensitiveStringMap for pointers to Setting
// NiTMapItem, NiTMapBase::_capacity, NiTMapBase::_data, NiTMapBase::_allocator, NiTStringTemplateMap::_copy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the map holds the members of its bases here, as in the merged bsmain/GameSettingCollection_24ebc0.h
// hash_function, key_eq, a_key, a_lhs, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); merged maps such as gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h call the two functions KeyToHashIndex and IsKeysEqual
// unk0C, AddToHash, tolower, a_hash, a_character, hash: GUESS(low); tolower is the C library import
#pragma once

#include <cstdint>

class Setting;

extern "C" __declspec(dllimport) int tolower(int a_character);  // 0x17c91f8

template <class Key, class T>
class NiTMapItem;  // an entry of a chain; only pointed to here

// A hash table with text keys. The classes it derives from are left out, and so are the virtual functions after the third.
// Declared again because the merged views in bsmain/GameSettingCollection_147f80.h and bsmain/GameSettingCollection_24ebc0.h do not
// declare the slot of this function.
template <class T>
class NiTStringMap
{
public:
    virtual ~NiTStringMap();                                                   // 00
    virtual std::uint32_t hash_function(const char* a_key) const;              // 01
    virtual bool          key_eq(const char* a_lhs, const char* a_rhs) const;  // 02

    std::uint32_t                _capacity;   // 08; the number of chains
    std::uint32_t                unk0C;       // 0C
    NiTMapItem<const char*, T>** _data;       // 10
    std::uint64_t                _allocator;  // 18
    bool                         _copy;       // 20
};

// The same without a difference between small and capital letters. Declared again with its base.
template <class T>
class BSTCaseInsensitiveStringMap : public NiTStringMap<T>
{
public:
    ~BSTCaseInsensitiveStringMap() override;                                    // 00; declared only
    std::uint32_t hash_function(const char* a_key) const override;              // 01; compared: 0x147be0
    bool          key_eq(const char* a_lhs, const char* a_rhs) const override;  // 02; body at 0x147c40, declared only
};
static_assert(sizeof(BSTCaseInsensitiveStringMap<Setting*>) == 0x28, "BSTCaseInsensitiveStringMap size");
