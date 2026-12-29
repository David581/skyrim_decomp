// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the merged skyrim_shared/forms/ConcreteFormFactory_38fcc0.h, whose factory holds the same constructor inline; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSHeadPart::BGSHeadPart from reconstruction/skyrim_shared/forms/ConcreteFormFactory_38fcc0.h (MIT)
// BaseFormComponent, TESForm, FormType, formType, TESFullName, TESModel, BSTArray, BSFixedString, BGSListForm: from skyrim_shared/forms/ConcreteFormFactory_320d70.h and the headers it includes, labelled there
// TESModelTextureSwap, TESModelTri: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again as in the merged ConcreteFormFactory_38fcc0.h, which cannot be included beside this BGSHeadPart
// AlternateTexture, alternateTextures, numAlternateTextures, InitializeDataComponent, ClearDataComponent, CopyComponent, SetModel, GetAsModelTextureSwap, a_rhs, a_model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap::TESModelTextureSwap, TESModelTri::TESModelTri: EXE_RTTI; a constructor takes its class name
// BGSHeadPart: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged ConcreteFormFactory_38fcc0.h writes the constructor inside the class, which leaves no separate copy to compare, and the other merged views, such as skyrim_shared/actors/BGSHeadPart_390a20.h, declare no constructor
// BGSHeadPart::BGSHeadPart: EXE_RTTI; a constructor takes its class name
// flags, type, extraParts, textureSet, morphs, color, validRaces, formEditorID, BGSTextureSet, BGSColorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kHeadPartFormType: GUESS(low); the value of FormType::HeadPart (RE/F/FormTypes.h)
// kMorphCount, i, unk34, unk69, unk6A: GUESS(low); the community headers treat the last three as padding
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/ConcreteFormFactory_320d70.h"

class BGSColorForm;
class BGSTextureSet;

constexpr FormType kHeadPartFormType = static_cast<FormType>(0x0C);

class TESModelTextureSwap : public TESModel
{
public:
    struct AlternateTexture;

    TESModelTextureSwap();                                  // callee at 0x1ecce0
    ~TESModelTextureSwap() override;                        // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    TESModelTextureSwap* GetAsModelTextureSwap() override;  // 06

    AlternateTexture* alternateTextures;  // 28
    std::uint32_t numAlternateTextures;   // 30
    std::uint32_t unk34;                  // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESModelTri : public TESModel
{
public:
    TESModelTri();                                // callee at 0x390cc0
    ~TESModelTri() override;                      // 00, callee at 0x390db0
    void SetModel(const char* a_model) override;  // 05
};
static_assert(sizeof(TESModelTri) == 0x28, "TESModelTri size");

class BGSHeadPart :
    public TESForm,
    public TESFullName,
    public TESModelTextureSwap
{
public:
    static constexpr std::uint32_t kMorphCount = 3;

    BGSHeadPart();            // compared: 0x38ff30
    ~BGSHeadPart() override;  // 00

    std::uint8_t flags;                 // 068
    std::uint8_t unk69;                 // 069
    std::uint16_t unk6A;                // 06A
    std::uint32_t type;                 // 06C
    BSTArray<BGSHeadPart*> extraParts;  // 070
    BGSTextureSet* textureSet;          // 088
    TESModelTri morphs[kMorphCount];    // 090
    BGSColorForm* color;                // 108
    BGSListForm* validRaces;            // 110
    BSFixedString formEditorID;         // 118
};
static_assert(offsetof(BGSHeadPart, flags) == 0x68, "BGSHeadPart::flags offset");
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "BGSHeadPart::type offset");
static_assert(offsetof(BGSHeadPart, extraParts) == 0x70, "BGSHeadPart::extraParts offset");
static_assert(offsetof(BGSHeadPart, textureSet) == 0x88, "BGSHeadPart::textureSet offset");
static_assert(offsetof(BGSHeadPart, morphs) == 0x90, "BGSHeadPart::morphs offset");
static_assert(offsetof(BGSHeadPart, color) == 0x108, "BGSHeadPart::color offset");
static_assert(offsetof(BGSHeadPart, validRaces) == 0x110, "BGSHeadPart::validRaces offset");
static_assert(offsetof(BGSHeadPart, formEditorID) == 0x118, "BGSHeadPart::formEditorID offset");
static_assert(sizeof(BGSHeadPart) == 0x120, "BGSHeadPart size");
