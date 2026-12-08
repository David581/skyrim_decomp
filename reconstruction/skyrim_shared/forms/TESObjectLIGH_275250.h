// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original implementations from the pinned listings and partial declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLIGH, TESForm, BaseFormComponent, TESValueForm, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadGame, sourceFiles, formFlags, formID, inGameFormFlags, formType, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Declaration source: include/RE/T/TESObjectLIGH.h:56 at the cited revision.
// TESForm, TESValueForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slot and members this unit needs
// TESValueForm::LoadGame: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name the project's TESValueForm unit also uses
// valueForm: STANDIN GUESS(low); NG makes TESValueForm a base class at offset 0xB0, modelled here as a member there
// unk1B, unk1C, unk0C, unk20: GUESS(low); storage this unit does not use
#pragma once

#include <cstdint>

class BGSLoadFormBuffer;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // callee 0x1e5770

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size differs from the community header");

class TESValueForm : public BaseFormComponent
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf);  // callee 0x1f36a0

    std::int32_t  value;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size differs from the community header");

class TESObjectLIGH : public TESForm
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;

private:
    std::uint8_t unk20[0x90];  // 20
    TESValueForm valueForm;    // B0
};
