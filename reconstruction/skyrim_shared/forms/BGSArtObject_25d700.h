// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSArtObject, TESBoundObject, TESObject, TESForm, BaseFormComponent, TESModelTextureSwap, TESModel: EXE_RTTI
// BGSArtObject::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk20, unk38, unk68: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    // Drops the form's loaded data; a destructor calls the version of its own level.
    virtual void ClearData();

    // 08
    std::uint8_t unk08[0x18];
};

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    TESBoundObject();
    ~TESBoundObject() override;

    // 20
    std::uint8_t unk20[0x10];
};
static_assert(0x30 == sizeof(TESBoundObject), "a bound object takes 0x30 bytes");

class TESModel : public BaseFormComponent
{
};

class TESModelTextureSwap : public TESModel
{
public:
    TESModelTextureSwap();
    ~TESModelTextureSwap() override;

    // 08
    std::uint8_t unk08[0x30];
};
static_assert(0x38 == sizeof(TESModelTextureSwap), "the model component takes 0x38 bytes");

class BGSArtObject : public TESBoundObject, public TESModelTextureSwap
{
public:
    BGSArtObject();
    ~BGSArtObject() override;

    // 68
    std::uint64_t unk68;
};
static_assert(0x70 == sizeof(BGSArtObject), "the art object takes 0x70 bytes");
