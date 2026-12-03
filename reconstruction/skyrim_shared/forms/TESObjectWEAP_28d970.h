// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP, TESModel, BaseFormComponent, TESModelTextureSwap: EXE_RTTI
// InitializeDataComponent, ClearDataComponent, CopyComponent, GetModel, SetModel, GetAsModelTextureSwap, model, textures, addons, numTextures, numAddons, pad24, a_rhs, a_model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::TESModel: EXE_RTTI; a constructor takes its class name
// TESObjectWEAP::ModelSlot, ModelSlot::model, ModelSlot::attached: GUESS(low)
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();

    virtual void InitializeDataComponent() = 0;
    virtual void ClearDataComponent() = 0;
    virtual void CopyComponent(BaseFormComponent* a_rhs);
};

class TESModelTextureSwap;

class TESModel : public BaseFormComponent
{
public:
    TESModel();
    ~TESModel() override;

    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;

    virtual const char*          GetModel() const;
    virtual void                 SetModel(const char* a_model);
    virtual TESModelTextureSwap* GetAsModelTextureSwap();

    const char*    model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  pad24;        // 24
};

class TESObjectWEAP
{
public:
    // A model path held by value together with one pointer that starts out empty.
    struct ModelSlot
    {
        ModelSlot();  // compared: 0x28d970

        TESModel model;     // 00
        void*    attached;  // 28
    };
};
