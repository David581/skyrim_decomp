// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations; names from the sibling).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below; the assignment is adapted from the sibling source named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/DistantTerrain/BGSTerrainChunk.cpp:46
// BGSBtoDB, BGSBtoDB::DBTraits: EXE_RTTI; the code around this function belongs to the database of distant object blocks, whose table is at 0x18e1678, not to BGSBtrDB, the database the file is named for
// BGSBtoDB::DBTraits::ArgsType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBtoDB::DBTraits::ArgsType::operator=, BGSBtoDB::DBTraits::ArgsType::pNode, BGSBtoDB::DBTraits::ArgsType::iCellX, BGSBtoDB::DBTraits::ArgsType::iCellY, BGSBtoDB::DBTraits::ArgsType::Diffuse, BGSBtoDB::DBTraits::ArgsType::Normal: GUESS(low); the names the sibling gives the same members in BGSBtrDB
// BSTextureDBHandle, BSTerrainNode, BGSBtrDB: from BGSBtrDB_510380.h, labelled there
#pragma once

#include <cstdint>

#include "BGSBtrDB_510380.h"

// The database of distant object blocks.
class BGSBtoDB
{
public:
    class DBTraits
    {
    public:
        // What an object block is loaded for: its node and cell, with the textures it needs.
        class ArgsType
        {
        public:
            ArgsType& operator=(ArgsType&& a_rhs);  // compared: 0x5047f0

            BSTerrainNode*    pNode;    // 00
            std::int32_t      iCellX;   // 08
            std::int32_t      iCellY;   // 0C
            BSTextureDBHandle Diffuse;  // 10
            BSTextureDBHandle Normal;   // 18
        };
        static_assert(sizeof(ArgsType) == 0x20, "BGSBtoDB::DBTraits::ArgsType size");
    };
};
