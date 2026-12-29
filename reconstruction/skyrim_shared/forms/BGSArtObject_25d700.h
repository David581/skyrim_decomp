// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSArtObject, TESBoundObject, TESObject, TESForm, BaseFormComponent, TESModelTextureSwap, TESModel: EXE_RTTI
// TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSArtObject::data_raw: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the types are simplified
// TESForm::unk1C: GUESS(low)
// TESBoundObject::boundMinX, TESBoundObject::boundMinY, TESBoundObject::boundMinZ, TESBoundObject::boundMaxX, TESBoundObject::boundMaxY, TESBoundObject::boundMaxZ: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there two records boundMin and boundMax
// TESBoundObject::unk2C: GUESS(low)
// TESModelTextureSwap::modelName, TESModelTextureSwap::textures, TESModelTextureSwap::addons, TESModelTextureSwap::numTextures, TESModelTextureSwap::numAddons, TESModelTextureSwap::alternateTextures, TESModelTextureSwap::numAlternateTextures: CRASHLOGGER_PDB(59818@2026.10.24); the types are simplified, and the model members of the base are listed here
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

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint32_t unk1C;            // 1C
};

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    TESBoundObject();
    ~TESBoundObject() override;

    std::int16_t  boundMinX;  // 20
    std::int16_t  boundMinY;  // 22
    std::int16_t  boundMinZ;  // 24
    std::int16_t  boundMaxX;  // 26
    std::int16_t  boundMaxY;  // 28
    std::int16_t  boundMaxZ;  // 2A
    std::uint32_t unk2C;      // 2C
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

    const char*   modelName;             // 08
    void*         textures;              // 10
    void*         addons;                // 18
    std::uint16_t numTextures;           // 20
    std::uint16_t numAddons;             // 22
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(0x38 == sizeof(TESModelTextureSwap), "the model component takes 0x38 bytes");

class BGSArtObject : public TESBoundObject, public TESModelTextureSwap
{
public:
    BGSArtObject();
    ~BGSArtObject() override { ClearData(); }  // drops the data of its own level before the bases go

    // 68
    std::uint32_t data_raw;
};
static_assert(0x70 == sizeof(BGSArtObject), "the art object takes 0x70 bytes");
