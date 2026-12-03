// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffect, ITempEffectFactory, ConcreteTempEffectFactory: EXE_RTTI
// TEMP_EFFECT_TYPE, kTerrain, kWeaponBlood, kDecal, kGeometryDecal, kParticle, kDebris, kSPG, kDefault, kRefDefault, kRefModel, kRefShader, kMagicSummon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ITempEffectFactory::Create, g_tempEffectFactories, g_tempEffectFactoriesInitialized, InitializeTempEffectFactories, TempEffectFactoryRegistration, TEMP_EFFECT_TYPE::kTotal: GUESS(low); kTotal counts NG's twelve enumerators
#pragma once

#include <cstring>

enum TEMP_EFFECT_TYPE
{
    kTerrain = 0,
    kWeaponBlood = 1,
    kDecal = 2,
    kGeometryDecal = 3,
    kParticle = 4,
    kDebris = 5,
    kSPG = 6,
    kDefault = 7,
    kRefDefault = 8,
    kRefModel = 9,
    kRefShader = 10,
    kMagicSummon = 11,

    kTotal = 12
};

// Declared only: this unit names the effect type its factory creates.
class BSTempEffect
{
};

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}           // 00
    virtual BSTempEffect* Create() = 0;  // 01
};

// One registered factory per effect type, zeroed on first use.
extern ITempEffectFactory* g_tempEffectFactories[kTotal];
extern bool                g_tempEffectFactoriesInitialized;

inline void InitializeTempEffectFactories()
{
    if (!g_tempEffectFactoriesInitialized) {
        std::memset(g_tempEffectFactories, 0, sizeof(g_tempEffectFactories));
        g_tempEffectFactoriesInitialized = true;
    }
}

// Empty base that holds the factory's table slot while the factory exists.
template <TEMP_EFFECT_TYPE TYPE>
struct TempEffectFactoryRegistration
{
    explicit TempEffectFactoryRegistration(ITempEffectFactory* a_factory)
    {
        InitializeTempEffectFactories();
        g_tempEffectFactories[TYPE] = a_factory;
    }

    ~TempEffectFactoryRegistration()
    {
        InitializeTempEffectFactories();
        g_tempEffectFactories[TYPE] = nullptr;
    }
};

// The destructor is implicit: the compared 0x4a9dd0 is ConcreteTempEffectFactory<BSTempEffect, kGeometryDecal>::~ConcreteTempEffectFactory.
template <class T, TEMP_EFFECT_TYPE TYPE>
class ConcreteTempEffectFactory :
    public ITempEffectFactory,
    private TempEffectFactoryRegistration<TYPE>
{
public:
    ConcreteTempEffectFactory();
    BSTempEffect* Create() override;
};
