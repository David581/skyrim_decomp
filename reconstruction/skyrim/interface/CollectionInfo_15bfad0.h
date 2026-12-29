// Source exposure: mixed (the pinned image listing and its exception data; community headers; through the included headers also CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged std/VectorElement11c980.h and skyrim/interface/ContentInfo_15bd5c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectionInfo: STANDIN GUESS(low); one collection the Creations menu shows. Declared again because the merged views of it show most members as bytes or numbers, and std/VectorElement11c980.h, which has them, has no constructor from an identifier and holds types without the constructors needed here
// CollectionText15bfad0, Set, text, length, a_other, a_text, a_maxLength: STANDIN GUESS(low); the engine string. Declared again because BSString of bscore/BSString_60b4f0.h has no constructor from another string and writes the body of Set in place, which the image calls; length is the 16-bit length and capacity of that class in one, as in the merged CreationsString.h
// CollectionId15bfad0: STANDIN GUESS(low); guess: that identifiers have a type of their own over the string, which the exception data of the constructor at 0x15bfca0 supports
// Function15bf9b0, a_id, title, summary, description, id, unk70, unk88, unk89, unk8A, unk8B, unk8C, unk90, unk98, baseImageId, imageId, imageIds, unkC8, unkE0: GUESS(low); the first three are named after the same members of ContentInfo in ContentInfo_15bdf90.h
// CollectionPart: from std/VectorElement11c980.h; BSTArray_ce0cb0: from bscore/BSTArray_ce0cb0.h; IdText_97f40: from unmapped/support/IdTextPair_97f40.h; BSString, FreeMemory: from bscore/BSString_60b4f0.h; labelled there
// Adapted bodies: the string destructor does the steps of BSString::Free in bscore/BSString_60b4f0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "bscore/BSString_60b4f0.h"
#include "bscore/BSTArray_ce0cb0.h"
#include "std/VectorElement11c980.h"
#include "unmapped/support/IdTextPair_97f40.h"

// A string that owns its copy of the text.
class CollectionText15bfad0
{
public:
    explicit CollectionText15bfad0(const BSString& a_other) : text(nullptr), length(0) { Set(a_other.c_str(), 0); }
    // Gives the characters back to the engine's heap.
    ~CollectionText15bfad0()
    {
        if (text) {
            FreeMemory(text);
            text = nullptr;
        }
    }

    void Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710, declared only

    char*         text;    // 00
    std::uint32_t length;  // 08
};
static_assert(sizeof(CollectionText15bfad0) == 0x10, "CollectionText15bfad0 size");

// The identifier of a collection, which is a text.
class CollectionId15bfad0 : public CollectionText15bfad0
{
public:
    explicit CollectionId15bfad0(const BSString& a_id) : CollectionText15bfad0(a_id) {}
};
static_assert(sizeof(CollectionId15bfad0) == 0x10, "CollectionId15bfad0 size");

// noinline: the image calls the destructor of this array out of line at 0x1116f0, which is compared in unmapped/support/BSTArray_1116f0.cpp.
extern template BSTArray_ce0cb0<CollectionPart>::~BSTArray_ce0cb0();  // callee at 0x1116f0

// noinline: the image calls the destructor of this vector out of line at 0x10cf70, where the same code is compared as the _Tidy of a vector of strings in std/Std_pqueue_std__string_10c9a0.cpp.
extern template std::vector<std::string>::~vector();  // callee at 0x10cf70

// What is known about one collection of the Creations menu.
class CollectionInfo
{
public:
    explicit CollectionInfo(BSString a_id);  // compared: 0x15bfca0, in CollectionInfo_15bfca0.cpp
    ~CollectionInfo();                       // compared: 0x15bfad0

    // Presumably forgets everything that was read about the collection.
    void Function15bf9b0();  // callee at 0x15bf9b0, declared only

    std::string                     title;        // 00
    std::string                     summary;      // 20
    std::string                     description;  // 40
    CollectionId15bfad0             id;           // 60
    IdText_97f40                    unk70;        // 70
    bool                            unk88;        // 88
    bool                            unk89;        // 89
    bool                            unk8A;        // 8A
    bool                            unk8B;        // 8B
    bool                            unk8C;        // 8C
    std::uint64_t                   unk90;        // 90
    std::uint64_t                   unk98;        // 98
    std::uint64_t                   baseImageId;  // A0
    std::uint64_t                   imageId;      // A8
    BSTArray_ce0cb0<std::uint64_t>  imageIds;     // B0
    std::vector<std::string>        unkC8;        // C8
    BSTArray_ce0cb0<CollectionPart> unkE0;        // E0
};
static_assert(offsetof(CollectionInfo, id) == 0x60, "CollectionInfo::id offset");
static_assert(offsetof(CollectionInfo, unk88) == 0x88, "CollectionInfo::unk88 offset");
static_assert(offsetof(CollectionInfo, baseImageId) == 0xA0, "CollectionInfo::baseImageId offset");
static_assert(offsetof(CollectionInfo, imageIds) == 0xB0, "CollectionInfo::imageIds offset");
static_assert(offsetof(CollectionInfo, unkE0) == 0xE0, "CollectionInfo::unkE0 offset");
static_assert(sizeof(CollectionInfo) == 0xF8, "CollectionInfo size");
