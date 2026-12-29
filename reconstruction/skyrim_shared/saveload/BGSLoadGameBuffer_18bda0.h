// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:278
// DECAL_CREATION_DATA: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSLoadGameBuffer::kHalfFloatVersion, BGSLoadGameBuffer::Function4b4240, BGSLoadGameBuffer::Function637ef0, BGSLoadGameBuffer::LoadFloats, a_decalData, a_elementSize, dest, byteCount: GUESS(low)
// BGSLoadGameBuffer::GetVersion, BGSLoadGameBuffer::LoadDataEndian, BGSLoadGameBuffer::buffer, BGSLoadGameBuffer::unk*, BGSLoadGameBuffer::bufferPosition, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::LoadVariableSizedValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// a_formID: GUESS(low)
// BGSLoadGameBuffer::ReadBlock16: GUESS(low); the name in the merged BGSLoadGameBuffer_637eb0.h
// BGSLoadGameBuffer::LoadFormID, a_form: SIBLING(fo4-private@1b765c70, author-permission); as in the merged BGSLoadGameBuffer_5ea720.h, arpForm there
#pragma once

#include <cstddef>
#include <cstdint>

struct DECAL_CREATION_DATA;

// Reads a save.
class BGSLoadGameBuffer
{
public:
    // guess: the save version whose float values are stored as half floats.
    static constexpr std::uint8_t kHalfFloatVersion = 0x37;

    virtual ~BGSLoadGameBuffer();       // 00
    virtual std::uint8_t GetVersion();  // 01

    void          Function4b4240(DECAL_CREATION_DATA& a_decalData);                                    // compared: 0x4b4240
    bool          ReadFormID(std::uint32_t& a_formID);                                                 // callee at 0x637ab0
    std::uint32_t LoadVariableSizedValue();                                                            // callee at 0x637e10; LoadPackedSize in one merged caller
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);     // callee at 0x637e70
    void          ReadBlock16(void* a_data, std::uint32_t a_size);                                     // the function at 0x637eb0; the size is not used there
    void          Function637ef0(float* dest, std::uint32_t byteCount);                                // callee at 0x637ef0

    // Reads a form ID and looks the form up; null when there is none of that type. Defined in bsaudio/ScriptedMusicState_5ea150.h.
    template <class T>
    bool LoadFormID(T*& a_form);

    // Reads float values, which one save version stores in half the space.
    void LoadFloats(float* a_data, std::uint32_t a_size)
    {
        if (GetVersion() != kHalfFloatVersion) {
            LoadDataEndian(a_data, a_size, sizeof(float));
        } else {
            Function637ef0(a_data, a_size);
        }
    }

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");
