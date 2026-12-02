// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModel, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearAlternateTextures, ClearModelData: GUESS(low)
#pragma once

class TESModel {
public:
    virtual ~TESModel();
    void ClearModelData();
};

class TESModelTextureSwap : public TESModel {
public:
    ~TESModelTextureSwap() override;
    void ClearAlternateTextures();
};
