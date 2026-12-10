// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, TESObjectCELL, TESObjectREFR: EXE_RTTI
// BSSimpleList, GetCoordinates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// overlappedMultiboundMap: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace::FindOverlappedMultibounds, CellRefListMap, CellRefListMap::Entry, BucketOf, KeysMatch, Find, CellKey30eef0, nextEntry, key, refs, bucketCount, unk0C, buckets, entryCount, cell, cellX, cellY, bucket, wanted, unk000: GUESS(low)
// Adapted bodies: none known. CellRefListMap::Find has the same bucket walk shape as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTMapBase.h:353 (MIT), as cited by the merged unit GameSettingCollection_24ecf0.h; that NG body was not opened.
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

template <class T>
class BSSimpleList;

class TESObjectCELL
{
public:
    void GetCoordinates(std::int32_t& cellX, std::int32_t& cellY);
};

// Guess: the world's map from a packed cell coordinate to the references whose multibounds overlap that cell.
class CellRefListMap
{
public:
    struct Entry
    {
        Entry*                       nextEntry;
        std::uint32_t                key;
        BSSimpleList<TESObjectREFR*>* refs;
    };

    virtual ~CellRefListMap();
    virtual std::uint32_t BucketOf(std::uint32_t wanted) const;
    virtual bool          KeysMatch(std::uint32_t wanted, std::uint32_t key) const;

    // Guess: the list stored under the key, or null when there is none.
    BSSimpleList<TESObjectREFR*>* Find(std::uint32_t wanted) const
    {
        const std::uint32_t bucket = BucketOf(wanted);
        for (Entry* entry = buckets[bucket]; entry; entry = entry->nextEntry) {
            if (KeysMatch(wanted, entry->key)) {
                return entry->refs;
            }
        }
        return nullptr;
    }

    // 08
    std::uint32_t bucketCount;
    std::uint32_t unk0C;
    // 10
    Entry**       buckets;
    // 18
    std::uint32_t entryCount;
};

// Guess: the packed key of a cell, its x coordinate in the high half and its y coordinate in the low half.
inline std::uint32_t CellKey30eef0(std::int32_t cellX, std::int32_t cellY)
{
    return (static_cast<std::uint32_t>(static_cast<std::int16_t>(cellX)) << 16) | static_cast<std::uint16_t>(cellY);
}

class TESWorldSpace
{
public:
    // Guess: the references whose multibounds overlap the cell, or null when there are none.
    BSSimpleList<TESObjectREFR*>* FindOverlappedMultibounds(TESObjectCELL* cell) const;

    std::uint8_t    unk000[0xF0];
    // F0
    CellRefListMap* overlappedMultiboundMap;
};
static_assert(0xF0 == offsetof(TESWorldSpace, overlappedMultiboundMap), "the overlap map pointer sits at 0xF0");
