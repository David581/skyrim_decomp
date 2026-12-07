// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModel, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearAlternateTextures, ClearModelData, data08, data30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESModel
{
public:
    virtual ~TESModel();
    void ClearModelData();

    std::uint8_t data08[0x28];
};

class TESModelTextureSwap : public TESModel
{
public:
    ~TESModelTextureSwap() override;
    void ClearAlternateTextures();

    std::uint8_t data30[0x8];
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "texture swap model size");
