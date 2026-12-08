// Source exposure: mixed (the pinned image listing; names from community declarations and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster, TESObjectREFR: EXE_RTTI
// MagicCaster::desiredTarget, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); desiredTarget at 0x20
// MagicCaster::SetDesiredTarget, CreateRefHandle, g_invalidHandle, TESObjectREFR::refCount, kRefCountMask, MagicCaster::reserved08, TESObjectREFR::unk00, ObjectRefHandle::value: GUESS(low)
#pragma once

#include <cstdint>

struct ObjectRefHandle
{
    std::uint32_t value;
};

class TESObjectREFR
{
public:
    // 00
    std::uint8_t unk00[0x28];
    // 28
    std::uint32_t refCount;
};

class MagicCaster
{
public:
    virtual ~MagicCaster();

    void SetDesiredTarget(TESObjectREFR* a_target);

    // 08
    std::uint8_t reserved08[0x18];
    // 20
    ObjectRefHandle desiredTarget;
};

extern ObjectRefHandle g_invalidHandle;

void CreateRefHandle(ObjectRefHandle* a_out, TESObjectREFR* a_ref);
