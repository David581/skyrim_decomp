// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations; names from the sibling).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below; the assignment is adapted from the sibling source named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/DistantTerrain/BGSTerrainChunk.cpp:46
// BGSBtrDB, BGSBtrDB::DBTraits: EXE_RTTI
// BGSBtrDB::DBTraits::ArgsType::operator=: SIBLING(fo4-private@1b765c70, author-permission)
// BGSBtrDB::DBTraits::ArgsType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBtrDB::DBTraits::ArgsType::pNode, BGSBtrDB::DBTraits::ArgsType::iCellX, BGSBtrDB::DBTraits::ArgsType::iCellY, BGSBtrDB::DBTraits::ArgsType::Diffuse, BGSBtrDB::DBTraits::ArgsType::Normal, BSTextureDBHandle, BSTextureDBHandle::pEntry, BSTextureDBHandle::Release, BSTerrainNode: GUESS(medium); names from the sibling body, declared outside the permitted folders, layout read from the listing
// BSTextureDBHandle::operator=, a_rhs, a_entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Holds one reference to an entry of the texture database.
struct BSTextureDBHandle
{
    // Takes the entry over from the other handle and drops the one held before.
    BSTextureDBHandle& operator=(BSTextureDBHandle&& a_rhs)
    {
        void* const entry = a_rhs.pEntry;
        void* const previous = pEntry;
        if (entry != previous) {
            a_rhs.pEntry = nullptr;
            pEntry = entry;
            Release(previous);
        }
        return *this;
    }

    static void Release(void* a_entry);  // external: 0x24dc20, accepts null

    void* pEntry;  // 00
};
static_assert(sizeof(BSTextureDBHandle) == 0x8, "BSTextureDBHandle size");

class BSTerrainNode;

// The database of terrain chunks.
class BGSBtrDB
{
public:
    class DBTraits
    {
    public:
        // What a terrain chunk is loaded for: its node and cell, with the textures it needs.
        class ArgsType
        {
        public:
            ArgsType& operator=(ArgsType&& a_rhs);  // compared: 0x510380

            BSTerrainNode*    pNode;    // 00
            std::int32_t      iCellX;   // 08
            std::int32_t      iCellY;   // 0C
            BSTextureDBHandle Diffuse;  // 10
            BSTextureDBHandle Normal;   // 18
        };
        static_assert(sizeof(ArgsType) == 0x20, "BGSBtrDB::DBTraits::ArgsType size");
    };
};
