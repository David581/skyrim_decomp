// Source exposure: mixed (community headers; names and the body of GetStream from the sibling momusdigital/f4_decomp@ac7151ed, through merged units; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unmapped/support/FreeFunction_e0bac0, the loader of a similar tag; the class names follow thirdparty/scaleform/FreeFunction_d918c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASExecuteTag: from thirdparty/scaleform/GFxPlaceObject3_d48370.h, labelled there
// GFxStream, GFxLogBase, GFxLoaderTask, GFxLoadProcess, loadTaskData, stream, streamEx: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views. Declared again because the merged thirdparty/scaleform/FreeFunction_d918c0.h and thirdparty/scaleform/GFxLoadProcess_df6fd0.h do not have the arena of the loaded data, nor the functions of the stream and of the tag list that this body calls
// LoadTaskData: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in thirdparty/scaleform/FreeFunction_d918c0.h
// GetStream, LogParse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in thirdparty/scaleform/FreeFunction_d918c0.h
// Arena_e0b8d0, Alloc, Functiond818b0, cursor, remaining, arena, aligned, block: STANDIN GUESS(low); blocks that live as long as the movie, as in the merged unmapped/support/FreeFunction_d270d0.h
// PlaceObjectTag_e0b8d0, PlaceObjectTag_e0b8d0::PlaceObjectTag_e0b8d0, Functiond45100, fits, data: STANDIN GUESS(low); the merged unmapped/support/Objd3f060.h and unmapped/support/FreeFunction_d45100.h each have one half of the tag, the first without its bytes, the second without its virtual table
// Functiond456d0, Functiond798a0, bufferPosition, bufferedSize, filePosition: GUESS(low); the first as in thirdparty/scaleform/Ownerd456d0.h, the second a free function ReadStream_117e400 with the same three arguments in thirdparty/scaleform/GFxZlibSupport.h
// AddExecuteTag, GFxTagInfo, Functione0b8d0, g_text1a3d100, Derived, a_process, a_tag, a_format, a_dst, a_size, unk00, unk08, unk10, unk18, unk28, unk40, unk58, unk2B8: GUESS(low); the last two cover whole ranges that are not read here, not the single members that CommonLibSSE-NG has at the same places
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_7_f4.cpp:6
// Adapted bodies: Arena_e0b8d0::Alloc from the merged unmapped/support/FreeFunction_e0bac0.h (CC0-1.0); GFxLoadProcess::GetStream from the merged thirdparty/scaleform/FreeFunction_d918c0.h, which has it from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#pragma once

#include "../../thirdparty/scaleform/GFxPlaceObject3_d48370.h"

#include <cstddef>
#include <cstdint>

extern const char g_text1a3d100[];  // data at 0x1a3d100

// Hands out small blocks that live as long as the movie.
struct Arena_e0b8d0
{
    void* Functiond818b0(std::size_t a_size);  // callee at 0xd818b0; presumably adds room and hands out a block from it

    // Hands out a block, rounded up to whole eight bytes.
    void* Alloc(std::size_t a_size)
    {
        const std::size_t aligned = (a_size + 7) & ~static_cast<std::size_t>(7);
        if (aligned <= remaining) {
            void* const block = cursor;
            cursor += aligned;
            remaining -= aligned;
            return block;
        }
        return Functiond818b0(aligned);
    }

    std::uint8_t* cursor;     // 00
    std::size_t   remaining;  // 08
};

// What is loaded of one movie file; partial view.
class LoadTaskData
{
public:
    std::uint64_t unk00[2];  // 00
    Arena_e0b8d0  arena;     // 10
};
static_assert(offsetof(LoadTaskData, arena) == 0x10, "LoadTaskData::arena offset");

// The reader of a movie file, with the bytes it has buffered; partial view.
class GFxStream
{
public:
    std::int64_t Functiond456d0();                                // callee at 0xd456d0; the bytes that the tag at hand has left, by its use here
    std::int32_t Functiond798a0(void* a_dst, std::int32_t a_size);  // callee at 0xd798a0; presumably copies bytes out of the file

    std::uint8_t  unk00[0x4C];     // 00
    std::uint32_t bufferPosition;  // 4C
    std::uint32_t bufferedSize;    // 50
    std::uint32_t filePosition;    // 54
    std::uint8_t  unk58[0x218];    // 58
};
static_assert(sizeof(GFxStream) == 0x270, "GFxStream size");

// guess, from the text that the function logs: a tag that puts an object on the stage. Its bytes follow the object as they stand in the file.
class PlaceObjectTag_e0b8d0 : public GASExecuteTag
{
public:
    PlaceObjectTag_e0b8d0();  // callee at 0xd3f060

    ~PlaceObjectTag_e0b8d0() override;  // 00

    void Functiond45100(std::uint64_t a_size);  // callee at 0xd45100; notes whether part of the bytes ends in front of the last one

    bool         fits;     // 08
    std::uint8_t data[1];  // 09
};
static_assert(offsetof(PlaceObjectTag_e0b8d0, data) == 0x09, "PlaceObjectTag_e0b8d0::data offset");
static_assert(sizeof(PlaceObjectTag_e0b8d0) == 0x10, "PlaceObjectTag_e0b8d0 size");

// The messages that a class can write to the log; partial view.
template <class Derived>
class GFxLogBase
{
public:
    virtual ~GFxLogBase();  // 00

    void LogParse(const char* a_format, ...) const;  // callee at 0xd2b8b0
};

// The part of a loading task that comes before its log; partial view.
class GFxLoaderTask
{
public:
    virtual ~GFxLoaderTask();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// The task that reads one movie file; partial view.
class GFxLoadProcess : public GFxLoaderTask, public GFxLogBase<GFxLoadProcess>
{
public:
    void AddExecuteTag(GASExecuteTag* a_tag);  // callee at 0xe0e8c0; appends to a list of tags

    // The reader of the tag at hand: the other one if one is set, else the one of the file.
    GFxStream* GetStream() { return streamEx ? streamEx : &stream; }

    std::uint64_t unk28[2];       // 28
    LoadTaskData* loadTaskData;   // 38
    std::uint64_t unk40;          // 40
    GFxStream     stream;         // 48
    std::uint8_t  unk2B8[0x130];  // 2B8
    GFxStream*    streamEx;       // 3E8
};
static_assert(offsetof(GFxLoadProcess, loadTaskData) == 0x38, "GFxLoadProcess::loadTaskData offset");
static_assert(offsetof(GFxLoadProcess, stream) == 0x48, "GFxLoadProcess::stream offset");
static_assert(offsetof(GFxLoadProcess, streamEx) == 0x3E8, "GFxLoadProcess::streamEx offset");

class GFxTagInfo;

// The loader for one kind of tag. A table of loaders holds its address, so it takes the tag header although it does not read it.
void Functione0b8d0(GFxLoadProcess* a_process, const GFxTagInfo&);  // compared: 0xe0b8d0
