// Source exposure: mixed (pinned image listing; CrashLogger PDB names; sibling declarations).
// Code origin: original, from the pinned image listing; factory names from the CrashLogger PDB and sibling declarations.
// 0x5dbd50 ConcreteTempEffectFactory<ReferenceEffect, 8>::~ConcreteTempEffectFactory
// CI hash: 0x5dbd50 ??1?$ConcreteTempEffectFactory@VReferenceEffect@@$07@@UEAA@XZ
// Adapted bodies: none
#include "ReferenceEffect_5dbd50.h"

// Non-deleting destructor for the ReferenceEffect temp-effect factory (type 8):
// unregisters slot 8 from the factory table before the base destructor restores ITempEffectFactory's vftable.
template <class T, std::uint8_t TypeID>
ConcreteTempEffectFactory<T, TypeID>::~ConcreteTempEffectFactory()
{
    ITempEffectFactory::UnregisterFactory(TypeID);
}

template ConcreteTempEffectFactory<ReferenceEffect, 8>::~ConcreteTempEffectFactory();
