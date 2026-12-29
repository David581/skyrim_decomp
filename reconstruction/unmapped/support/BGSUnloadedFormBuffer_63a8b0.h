// Source exposure: mixed (the pinned image listing; through BGSUnloadedFormBuffer_63aee0.h, community headers, a sibling decompilation and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the storing of a compressed form follows the merged unit BGSUnloadedFormBuffer_63aee0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0ad50.cpp:177
// BGSUnloadedFormBuffer_63a8b0, Buffer: GUESS(low) STANDIN; the names of the merged BGSUnloadedFormBuffer_63aee0.h, which are from the sibling source above
// FormHeader_63a8b0, PackedId_63a8b0, byte0, byte1, byte2, formID, changeFlags, info, version, GetSizeType, Read, ReadBlock63a8b0, GetVersion618230, g_saveLoadGame3223e18, kFirstPackedVersion, a_*: GUESS(low) STANDIN
// BGSSaveLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
#pragma once

#include "bssystem/Win32FileType_614290.h"
#include "unmapped/support/BGSUnloadedFormBuffer_63aee0.h"

#include <cstddef>
#include <cstdint>

class BGSSaveLoadGame;

std::uint8_t GetVersion618230(const BGSSaveLoadGame* a_game);  // callee at 0x618230; guess: the version of the save that is loaded

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // data at 0x3223e18

// Reads one block of bytes from the file and moves its position.
inline void ReadBlock63a8b0(Win32FileType* a_file, void* a_buffer, std::uint32_t a_size)
{
    std::uint32_t count = 1;
    a_file->position += a_file->readCallback(a_file, a_buffer, a_size, &count, 1);
}

// A form identifier in three bytes.
struct PackedId_63a8b0
{
    PackedId_63a8b0() :
        byte0(0),
        byte1(0),
        byte2(0)
    {}

    std::uint8_t byte0;  // 00
    std::uint8_t byte1;  // 01
    std::uint8_t byte2;  // 02
};

// What stands before every form in a saved game. The merged views of it do not have the last two bytes on their own.
#pragma pack(push, 1)
struct FormHeader_63a8b0
{
    FormHeader_63a8b0() :
        changeFlags(0),
        version(0)
    {
        info.cData = 0;
    }

    // How many bytes the sizes behind the header take.
    SIZE_TYPE GetSizeType() const { return static_cast<SIZE_TYPE>(info.cData >> 6); }

    PackedId_63a8b0     formID;       // 00
    std::uint32_t       changeFlags;  // 03
    BGSSaveLoadFormInfo info;         // 07
    std::uint8_t        version;      // 08
};
#pragma pack(pop)
static_assert(sizeof(FormHeader_63a8b0) == 0x9, "FormHeader_63a8b0 size");

// The merged BGSUnloadedFormBuffer of BGSUnloadedFormBuffer_63aee0.h does not declare this function.
class BGSUnloadedFormBuffer_63a8b0
{
public:
    // Reads a form from the file and keeps its data.
    void Read(Win32FileType* a_file);  // compared: 0x63a8b0

    BGSSaveLoadBuffer Buffer;  // 00
};
