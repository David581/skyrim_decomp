// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4a9d30 ConcreteTempEffectFactory<BSTempEffect, kWeaponBlood>::~ConcreteTempEffectFactory
// CI hash: 0x4a9d30 ??1?$ConcreteTempEffectFactory@VBSTempEffect@@$00@@UEAA@XZ
// Adapted bodies: none
#include "BSTempEffect_4a9d30.h"

// The constructor is not compared; it is defined so the compiler emits the vftable and the destructor.
template <class T, TEMP_EFFECT_TYPE TYPE>
ConcreteTempEffectFactory<T, TYPE>::ConcreteTempEffectFactory() :
    TempEffectFactoryRegistration<TYPE>(this)
{
}

template ConcreteTempEffectFactory<BSTempEffect, kWeaponBlood>::ConcreteTempEffectFactory();
