// Source exposure: mixed (community declarations and the contributor-owned pack; sibling source).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMovableStatic, BGSMovableStatic::InitItemImpl, TESFullName, BGSDestructibleObjectForm, TESBoundObject, TESObjectSTAT, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMovableStatic::soundLoop, BGSMovableStatic::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in unmapped/support/TESObjectSTAT_287140.h
// unk08, unk24, unk34, unk68, unkA8, ResolveSound, a_owner, a_sound: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 holds the same helper as TestBit (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 holds the same helper as TestBit (found by the origin check; CC0-1.0)
#pragma once

#include <cstdint>
#include "TESForm.h"

class BGSSoundDescriptorForm;

class TESFullName : public BaseFormComponent {
public:
    ~TESFullName() override;                              // 00
    void InitializeDataComponent() override;              // 01
    void ClearDataComponent() override;                   // 02
    void CopyComponent(BaseFormComponent* a_rhs) override; // 03
    virtual std::uint32_t GetFullNameLength() const;      // 04
    virtual const char* GetFullName() const;              // 05

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSDestructibleObjectForm : public BaseFormComponent {
public:
    ~BGSDestructibleObjectForm() override;                // 00
    void InitializeDataComponent() override;              // 01
    void ClearDataComponent() override;                   // 02
    void CopyComponent(BaseFormComponent* a_rhs) override; // 03

    void InitItem(TESForm* a_form);

    void* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class TESBoundObject : public TESForm {
public:
    ~TESBoundObject() override;  // 00

    std::uint8_t boundData[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModelTextureSwap : public BaseFormComponent {
public:
    struct AlternateTexture;

    ~TESModelTextureSwap() override;                       // 00
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void InitItem(TESForm* a_form);

    const char*       model;                 // 08
    void*             textures;              // 10
    std::uint32_t*    addons;                // 18
    std::uint16_t     numTextures;           // 20
    std::uint16_t     numAddons;             // 22
    std::uint32_t     unk24;                 // 24
    AlternateTexture* alternateTextures;     // 28
    std::uint32_t     numAlternateTextures;  // 30
    std::uint32_t     unk34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap {
public:
    ~TESObjectSTAT() override;  // 00

    void PostInitForm(bool a_flag);

    std::uint8_t unk68[0x18];  // 68
};
static_assert(sizeof(TESObjectSTAT) == 0x80, "TESObjectSTAT size");

class BGSMovableStatic :
    public TESFullName,               // 00
    public BGSDestructibleObjectForm, // 10
    public TESObjectSTAT              // 20
{
public:
    ~BGSMovableStatic() override;   // 00
    void InitItemImpl() override;   // compared: 0x264370  // 13

    BGSSoundDescriptorForm* soundLoop;  // A0
    std::uint8_t unkA8[0x8];            // A8
};
static_assert(sizeof(BGSMovableStatic) == 0xB0, "BGSMovableStatic size");
