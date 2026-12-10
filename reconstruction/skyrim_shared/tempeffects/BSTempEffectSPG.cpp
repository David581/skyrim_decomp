// Source exposure: mixed (names and declarations from community headers; 2013 map names; the listing
// of the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none.
// 0x4b5800 BSTempEffectSPG::GetType
// 0x4b5250 BSTempEffectSPG::FinishLoadGame
#include "BSTempEffectSPG.h"

// The value 6 is not a named enumerator in the shared TEMP_EFFECT_TYPE; the target returns it as a literal.
TEMP_EFFECT_TYPE BSTempEffectSPG::GetType() const
{
    return static_cast<TEMP_EFFECT_TYPE>(6);
}

// Stores this effect in AllEffectsMap under data, then calls CreateGeometry.
void BSTempEffectSPG::FinishLoadGame(BGSLoadGameBuffer* a_buf)
{
    AllEffectsMap.SetAt(data, this);
    CreateGeometry();
}
