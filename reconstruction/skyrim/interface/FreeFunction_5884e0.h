// Source exposure: mixed (the pinned image listing, its exception data and its run-time type information; skyrim/interface/FreeFunction_58bd60.h and the headers it includes, labelled there).
// Code origin: written from the pinned image listing; the first step follows the merged unmapped/support/FreeFunction_586e50.cpp and the last one the merged unmapped/support/CollectionOwner_590510.cpp (both CC0-1.0).
// Adapted bodies: the lookup in UpdateCollection5884e0, after Function586e50 of unmapped/support/FreeFunction_586e50.cpp; NotifyListeners5884e0, after NotifyListeners of unmapped/support/CollectionOwner_590510.cpp (both CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// CollectionView58bd60, FillCollectionInfo, TextOf, PartName, BSPlatform::BSUserContentCollection, BSPlatform::TextPair, BSStringT_5f8e60: from skyrim/interface/FreeFunction_58bd60.h and the headers it includes, labelled there
// MarketplaceContentCollection: EXE_RTTI STANDIN; that the found object is one is a guess, from the function at 0x58c8b0, which makes one
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low); virtual slots whose names are unknown
// CollectionInfo5884e0: STANDIN GUESS(low); one collection the Creations menu shows
// UpdateCollection5884e0, Function5869a0, Function58c8b0, Function15bb460, NotifyListeners5884e0, kCollectionEvent, kNoFailure: GUESS(low)
// String_610d20: GUESS(low); the text type of the slot at 03, as in skyrim/interface/MarketplaceContentCollection_5902a0.h
// a_content, a_key, a_id, a_out, a_kind, a_info, a_infos, a_result, item, info, infos: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

#include "skyrim/interface/FreeFunction_58bd60.h"

struct String_610d20;

// A listed collection of the marketplace. Declared again because skyrim/interface/MarketplaceContentCollection_5902a0.h has its slots
// only up to the one it compares.
class MarketplaceContentCollection
{
public:
    virtual ~MarketplaceContentCollection();                                    // 00
    virtual bool Slot01();                                                      // 01
    virtual bool Slot02();                                                      // 02
    virtual void Slot03(String_610d20& a_out);                                  // 03
    virtual void Slot04();                                                      // 04
    virtual void Slot05();                                                      // 05
    virtual void Slot06();                                                      // 06
    virtual void Slot07(const BSPlatform::BSUserContentCollection& a_content);  // 07; presumably takes over what the store says
};

// What the Creations menu shows about one collection, with its constructor and destructor. The view it extends has the members and the
// functions that fill them in, but no constructor from an identifier; CollectionInfo of skyrim/interface/CollectionInfo_15bfad0.h has
// one, but takes the string of another header. guess: that the identifier is a string class of its own, like the name of a part.
class CollectionInfo5884e0 : public CollectionView58bd60
{
public:
    explicit CollectionInfo5884e0(PartName a_id);  // callee at 0x15bfca0, declared only
    ~CollectionInfo5884e0();                       // callee at 0x15bfad0, declared only
};
static_assert(sizeof(CollectionInfo5884e0) == 0xF8, "CollectionInfo5884e0 size");

// The two steps that find the listed collection with a key and that list a new one. Named as in unmapped/support/FreeFunction_58c8b0.h,
// whose views of the key and of the collection have another string class.
// The merged unmapped/support/FreeFunction_586b50.h returns the base class MarketplaceContent here and tests for a collection itself.
MarketplaceContentCollection* Function5869a0(const BSPlatform::TextPair& a_key);                     // callee at 0x5869a0
MarketplaceContentCollection* Function58c8b0(const BSPlatform::BSUserContentCollection& a_content);  // callee at 0x58c8b0

// The number of the event that the Creations menu gets, and its result when nothing failed.
constexpr std::uint32_t kCollectionEvent = 0x39;
constexpr std::int32_t  kNoFailure = 0;

// Tells the listeners of a kind of event about collections. Named as in unmapped/support/FreeFunction_15bb460.h, which takes the list as
// a bare address.
void Function15bb460(std::uint32_t a_kind, std::vector<CollectionInfo5884e0*>& a_infos, std::int32_t a_result);  // callee at 0x15bb460

void UpdateCollection5884e0(const BSPlatform::BSUserContentCollection& a_content);  // compared: 0x5884e0
