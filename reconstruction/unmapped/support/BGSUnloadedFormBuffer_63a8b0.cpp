// Source exposure: mixed (the pinned image listing; through BGSUnloadedFormBuffer_63aee0.h, community headers, a sibling decompilation and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the storing of a compressed form follows the merged unit BGSUnloadedFormBuffer_63aee0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0ad50.cpp:177
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x63a8b0 BGSUnloadedFormBuffer_63a8b0::Read
// CI hash: 0x63a8b0 ?Read@BGSUnloadedFormBuffer_63a8b0@@QEAAXPEAVWin32FileType@@@Z
// Adapted bodies: the storing of a compressed form in Read, from the merged unmapped/support/BGSUnloadedFormBuffer_63aee0.cpp, which follows the sibling source above
#include "BGSUnloadedFormBuffer_63a8b0.h"

// Saves from this version on already hold their forms in the layout that is kept in memory.
static constexpr std::uint8_t kFirstPackedVersion = 51;

// The kept block has the header, the stored size, the original size (0 when the data is not compressed) and the data.
void BGSUnloadedFormBuffer_63a8b0::Read(Win32FileType* a_file)
{
    FormHeader_63a8b0 formHeader;
    ReadBlock63a8b0(a_file, &formHeader, sizeof(formHeader));

    if (GetVersion618230(g_saveLoadGame3223e18) >= kFirstPackedVersion) {
        const SIZE_TYPE     sizeType = formHeader.GetSizeType();
        std::uint32_t       size = 0;
        std::uint32_t       originalSize = 0;
        const std::uint32_t sizeBytes = a_file->Function614290(&size, sizeType);
        a_file->Function614290(&originalSize, sizeType);

        Buffer.AllocateBuffer(size + sizeof(SavedFormHeader63aee0) + 2 * sizeBytes);

        char*                  cursor = Buffer.pBuffer;
        SavedFormHeader63aee0* header = reinterpret_cast<SavedFormHeader63aee0*>(cursor);
        header->version = formHeader.version;
        header->info = formHeader.info;
        cursor += sizeof(SavedFormHeader63aee0);

        SaveGameSizeToBuffer(cursor, size, sizeType);
        cursor += sizeBytes;
        SaveGameSizeToBuffer(cursor, originalSize, sizeType);
        cursor += sizeBytes;
        if (size != 0) {
            ReadBlock63a8b0(a_file, cursor, size);
        }
    } else {
        const SIZE_TYPE     sizeType = formHeader.GetSizeType();
        std::uint32_t       size = 0;
        const std::uint32_t sizeBytes = a_file->Function614290(&size, sizeType);

        BGSSaveLoadUtilities::ScrapBuffer<4096> data(size);
        ReadBlock63a8b0(a_file, data, size);

        BGSSaveLoadUtilities::ScrapBuffer<4096> compressed(size);
        const std::uint32_t                     compressedSize = BGSSaveLoadUtilities::CompressBuffer(data, size, compressed, size);
        const std::uint32_t                     dataSize = compressedSize ? compressedSize : size;

        Buffer.AllocateBuffer(2 * sizeBytes + sizeof(SavedFormHeader63aee0) + dataSize);

        char*                  cursor = Buffer.pBuffer;
        SavedFormHeader63aee0* header = reinterpret_cast<SavedFormHeader63aee0*>(cursor);
        header->version = formHeader.version;
        header->info = formHeader.info;
        cursor += sizeof(SavedFormHeader63aee0);

        SaveGameSizeToBuffer(cursor, dataSize, sizeType);
        cursor += sizeBytes;
        SaveGameSizeToBuffer(cursor, compressedSize ? size : 0, sizeType);
        cursor += sizeBytes;
        std::memcpy(cursor, compressedSize ? static_cast<char*>(compressed) : static_cast<char*>(data), dataSize);
    }
}
