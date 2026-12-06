// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESDataHandler, Character: EXE_RTTI
// TESObjectREFR::IsReferenceFormType, TESDataHandler::IsFormIDCreated: CRASHLOGGER_PDB(59818@2026.10.24); prototypes read from the listing (the form type passed as a 32-bit value; a form id)
// TESForm::formID, TESForm::formType, FormType, FormType::Cell, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kMoved, kHavokMoved, kCellChanged, kPromoted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6204c0, TESDataHandler::singleton, HasChangeBit6204c0, kExteriorShortBit, kExteriorCharBit, kDetachTimeBit (bit numbers of the NG cell change flags of the same names), unk*, pad*: GUESS(low)
#pragma once

#include <cstdint>

using FormID = std::uint32_t;

enum class FormType : std::uint8_t
{
    Cell = 0x3C
};

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x0C];
    // 14
    FormID formID;
    // 18
    std::uint16_t unk18;
    // 1A
    FormType formType;
    // 1B
    std::uint8_t pad1B;
    // 1C
    std::uint32_t pad1C;
};

class TESObjectREFR
{
public:
    // Change flags a saved reference can carry.
    enum : std::uint32_t
    {
        kMoved = 1u << 1,
        kHavokMoved = 1u << 2,
        kCellChanged = 1u << 3,
        kPromoted = 1u << 25
    };

    static bool IsReferenceFormType(std::uint32_t type);
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    bool IsFormIDCreated(FormID id);
};

// Bit numbers of the cell change flags this unit tests.
enum : std::uint32_t
{
    kExteriorShortBit = 28,
    kExteriorCharBit = 29,
    kDetachTimeBit = 30
};

// A change-flag test by bit number; the word is taken by value.
inline bool HasChangeBit6204c0(std::uint32_t changeFlags, std::uint32_t bit)
{
    return ((changeFlags >> bit) & 1) != 0;
}

class Character
{
public:
    static std::uint32_t Function6204c0(const TESForm* form, std::uint32_t changeFlags);
};
