// Source exposure: mixed (names and declarations from community headers; 2013 map names; base classes,
// sizes and the compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations written by the contributor from the cited NG header and 2013 map names; no bodies adapted.
// BSTempEffectSPG: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSTempEffectSPG::GetType, BSTempEffectSPG::FinishLoadGame, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, spg3D, unk40, unk44, unk48: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSShaderParticleGeometryData, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap, Key, T: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAt, SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(tesv-2013-map)
// AllEffectsMap, CreateGeometry: SYMBOLS(tesv-2013-map)
// Functor, a_key, a_value, a_functor, functor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSTempEffect.h"

class BGSShaderParticleGeometryData;

// Only the insertion path is modelled; the table members are not, as no compared code reads them.
template <class Key, class T>
class BSTHashMap
{
public:
    struct NoOpPreviousValueFunctor
    {
    };

    // Calls SetAtImpl with a NoOpPreviousValueFunctor and returns its result.
    bool SetAt(const Key& a_key, const T& a_value)
    {
        NoOpPreviousValueFunctor functor;
        return SetAtImpl(a_key, a_value, functor);
    }

private:
    template <class Functor>
    bool SetAtImpl(const Key& a_key, const T& a_value, Functor& a_functor);
};

class BSTempEffectSPG : public BSTempEffect
{
public:
    TEMP_EFFECT_TYPE GetType() const override;  // compared: 0x4b5800
    void FinishLoadGame(BGSLoadGameBuffer* a_buf) override;  // compared: 0x4b5250

protected:
    void CreateGeometry();

public:
    static BSTHashMap<BGSShaderParticleGeometryData*, BSTempEffectSPG*> AllEffectsMap;

    BGSShaderParticleGeometryData* data;  // 30
    NiAVObject* spg3D;  // 38, NG: NiPointer<NiAVObject>
    float unk40;  // 40
    float unk44;  // 44
    bool unk48;  // 48
};
static_assert(offsetof(BSTempEffectSPG, data) == 0x30, "data offset");
static_assert(offsetof(BSTempEffectSPG, unk48) == 0x48, "unk48 offset");
static_assert(sizeof(BSTempEffectSPG) == 0x50, "BSTempEffectSPG size");
