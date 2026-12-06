// Source exposure: mixed (image RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, using the shared allocation-context guard from reconstruction/bscore/AutoMemContext.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureModel, TESModel, BaseFormComponent: EXE_RTTI
// BSFixedString, model, textures, InitializeDataComponent, ClearDataComponent, CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetModel, SetModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot names as in the merged unit reconstruction/skyrim/camera/BGSCameraShot.h
// Slot06, unk18, kTextureModelContext: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class BSFixedString
{
public:
    BSFixedString& operator=(const char* text);

    const char* data;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* source);
};

class TESModel : public BaseFormComponent
{
public:
    virtual const char* GetModel();
    virtual void SetModel(const char* path);
    virtual void Slot06();

    // 08
    BSFixedString model;
    // 10
    void* textures;
    // 18
    std::uint64_t unk18;
};
static_assert(0x20 == sizeof(TESModel), "model component spans four pointers");

// Allocation context that model path strings are created under.
constexpr std::uint32_t kTextureModelContext = 0x65;

class BGSTextureModel : public TESModel
{
public:
    void SetModel(const char* path) override;  // compared: 0x1dbae0
};
