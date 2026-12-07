// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NonActorMagicCaster, ExtraMagicCaster, BSExtraData, MagicCaster, TESObjectREFR: EXE_RTTI
// NonActorMagicCaster::~NonActorMagicCaster, NonActorMagicCaster::unk58, NonActorMagicCaster::blameActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CasterRegistry5d9820, CasterRegistry5d9820::Forget, g_casterRegistry3211910, BSExtraData::gap08, MagicCaster::gap08, source, unk64: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;

// Tracks the references that cast without an actor (defined outside this unit).
class CasterRegistry5d9820
{
public:
    void Forget(TESObjectREFR* source);
};
extern CasterRegistry5d9820* g_casterRegistry3211910;

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    // 08
    std::uint8_t gap08[0x8];
};

class MagicCaster
{
public:
    virtual ~MagicCaster();

    // 08
    std::uint8_t gap08[0x40];
};

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
};

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    ~NonActorMagicCaster() override;

    // 58
    TESObjectREFR* unk58;
    // 60
    std::uint32_t blameActor;
    std::uint32_t unk64;
};
static_assert(sizeof(NonActorMagicCaster) == 0x68, "the deleting destructor frees 0x68 bytes");
