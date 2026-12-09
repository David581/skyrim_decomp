// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND, TESForm, TESChildCell, TESFile: EXE_RTTI
// OBJ_LAND, flags, data, pad2C, sourceFiles, formFlags, formID, inGameFormFlags, formType, pad1B, pad1C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::Function2aa9b0, TESObjectLAND::Function2aeef0, LandReadBuffer, LandReadBlock, unk00, unk08, unk10, unk18, unk20, unk28, unk40, unk48, block, bytes, size, a_source, a_buffer, a_kind, scratch, kFlagLoaded: GUESS(low)
#pragma once

#include <cstdint>

class TESFile;

struct OBJ_LAND
{
    std::uint32_t flags;  // 0
};

// A heap block owned by the read buffer; it starts out empty.
struct LandReadBlock
{
    void*         bytes{ nullptr };  // 00
    std::uint32_t size{ 0 };         // 08
};

// Scratch space the reader fills; only its block starts out cleared.
struct LandReadBuffer
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    LandReadBlock block;  // 30
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};

class TESChildCell
{
public:
    virtual ~TESChildCell();
};

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    enum : std::uint32_t
    {
        kFlagLoaded = 1u << 2
    };

    void Function2aa9b0(TESFile* a_source);  // compared: 0x2aa9b0
    bool Function2aeef0(LandReadBuffer* a_buffer, TESFile* a_source, std::uint32_t a_kind);

    OBJ_LAND      data;   // 28
    std::uint32_t pad2C;  // 2C
};
