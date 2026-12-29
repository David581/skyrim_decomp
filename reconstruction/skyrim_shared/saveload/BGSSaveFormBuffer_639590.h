// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveFormBuffer, BGSSaveGameBuffer: EXE_RTTI
// unk08: GUESS(low); the members are named by offset
// form, TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// FormHeader, PackedId, byte0, byte1, byte2, header, unk00, unk03, unk07: GUESS(low)
// GetChangeFlags, a_formID, a_changeFlags, a_formType, a_version: GUESS(low); as in the merged BGSSaveFormBuffer_6397e0.h, which calls the word unk03 changeFlags
// SetHeader, BGSChangeFlags, ENUM_FORM_ID: from the merged BGSSaveFormBuffer_6397e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
enum ENUM_FORM_ID : std::int32_t;
struct BGSChangeFlags;

// Three bytes that start as zero; a form's shortened id would fit.
struct PackedId
{
    PackedId() :
        byte0(0),
        byte1(0),
        byte2(0)
    {
    }

    std::uint8_t byte0;  // 00
    std::uint8_t byte1;  // 01
    std::uint8_t byte2;  // 02
};

#pragma pack(push, 1)
// The bytes this buffer starts with.
struct FormHeader
{
    FormHeader() :
        unk03(0),
        unk07(0)
    {
    }

    PackedId      unk00;  // 00
    std::uint32_t unk03;  // 03
    std::uint16_t unk07;  // 07
};
#pragma pack(pop)


// The base; its own layout is not spelled out.
class BGSSaveGameBuffer
{
public:
    BGSSaveGameBuffer();
    virtual ~BGSSaveGameBuffer();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");

// Collects what one form saves.
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    BGSSaveFormBuffer();
    // Nothing to do beside the base class; the game also has a copy of it at 0x61b190.
    ~BGSSaveFormBuffer() override = default;

    // Writes the number, the changes, the type and the version of the form into the header.
    void SetHeader(std::uint32_t a_formID, BGSChangeFlags a_changeFlags, ENUM_FORM_ID a_formType, std::uint8_t a_version);  // callee at 0x6397e0
    // The changes that the header names.
    std::uint32_t GetChangeFlags() const { return header.unk03; }

    FormHeader header;  // 18
    TESForm*   form;  // 28
};
