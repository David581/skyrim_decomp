// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSExplosion, TESModel, GetModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function261450, Function25F240, Unlockeb1380, Functioneb1380, model, modelName, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, Slot0, Slot1, Slot2, Slot3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Unlockeb1380 {
public:
    const char* data;
    std::uint32_t Functioneb1380();
};

void Function25F240(const char* a_model);

class TESModel {
public:
    virtual ~TESModel();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual const char* GetModel() const;

    Unlockeb1380 modelName;  // 08
};
static_assert(offsetof(TESModel, modelName) == 0x08, "TESModel::modelName offset");

class BGSExplosion {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    TESModel model;  // 40

    void Function261450();
};
static_assert(offsetof(BGSExplosion, model) == 0x40, "BGSExplosion::model offset");
