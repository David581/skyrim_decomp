// Source exposure: mixed (the pinned image listing; community declarations through thirdparty/scaleform/GFxFillStyles_e678f0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functione277e0, Stream_e277e0, Stream_e277e0::Align, Stream_e277e0::ReadU8, Stream_e277e0::Tell, Log_e277e0, Loader_e277e0, ReadFillStyle_e05a40, ConstructStyles_e277e0: GUESS(low) STANDIN
// GFxFillStyle, GFxFillStyles: from thirdparty/scaleform/GFxFillStyles_e678f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../thirdparty/scaleform/GFxFillStyles_e678f0.h"

// A buffered input stream; partial view.
struct Stream_e277e0
{
    void Refill_d78530();  // callee at 0xd78530

    // Drops the bits that are left of the current byte.
    void Align() { unusedBits = 0; }

    std::uint8_t ReadU8()
    {
        Align();
        if (static_cast<std::int32_t>(dataSize - position) < 1) {
            Refill_d78530();
        }
        return data[position++];
    }

    // The place in the file.
    std::int32_t Tell() const { return static_cast<std::int32_t>(filePosition - dataSize + position); }

    std::uint8_t        unk00[0x29];   // 00
    std::uint8_t        unusedBits;    // 29
    std::uint8_t        unk2A[0x22];   // 2A
    std::uint32_t       position;      // 4C
    std::uint32_t       dataSize;      // 50
    std::uint32_t       filePosition;  // 54
    std::uint8_t        unk58[0x8];    // 58
    const std::uint8_t* data;          // 60
};
static_assert(offsetof(Stream_e277e0, position) == 0x4C, "Stream_e277e0::position offset");
static_assert(offsetof(Stream_e277e0, data) == 0x60, "Stream_e277e0::data offset");

// The part of a loader that messages go through.
struct Log_e277e0
{
    void LogParse_d2b8b0(const char* a_format, ...) const;  // callee at 0xd2b8b0
    void LogError_e0ebb0(const char* a_format, ...) const;  // callee at 0xe0ebb0
};

// Reads a shape from a movie file; partial view.
struct Loader_e277e0
{
    std::uint16_t ReadU16_d4faa0();  // callee at 0xd4faa0

    // The stream being read: the pushed one, or the loader's own.
    Stream_e277e0* GetStream() { return stream == nullptr ? &ownStream : stream; }

    std::uint8_t   unk00[0x20];    // 000
    Log_e277e0     log;            // 020
    std::uint8_t   unk21[0x27];    // 021
    Stream_e277e0  ownStream;      // 048
    std::uint8_t   unkB0[0x338];   // 0B0
    Stream_e277e0* stream;         // 3E8
};
static_assert(offsetof(Loader_e277e0, ownStream) == 0x48, "Loader_e277e0::ownStream offset");
static_assert(offsetof(Loader_e277e0, stream) == 0x3E8, "Loader_e277e0::stream offset");

extern const char Text_1a3e898_e277e0[];  // the message with the number of fill styles
extern const char Text_1a3e8c0_e277e0[];  // the error for fill styles in a shape without styles

void ReadFillStyle_e05a40(GFxFillStyle* a_style, Loader_e277e0* a_loader, std::int32_t a_tagType);  // callee at 0xe05a40

std::int32_t Functione277e0(GFxFillStyles* a_styles, Loader_e277e0* a_loader, std::int32_t a_tagType);  // compared: 0xe277e0
