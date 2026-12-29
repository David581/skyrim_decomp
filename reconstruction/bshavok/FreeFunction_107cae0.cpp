// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: follows Function107ca60 of the merged unit bshavok/FreeFunction_107ca60.cpp; that unit does the same for the parts of a biped.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x107cae0 SetLayerPairCollisionEnabled
// CI hash: 0x107cae0 ?SetLayerPairCollisionEnabled@@YAXPEAVbhkCollisionFilter@@HH_N@Z
// Adapted bodies: SetLayerPairCollisionEnabled, from Function107ca60 (bshavok/FreeFunction_107ca60.cpp) and the inline copy in bshavok/FreeFunction_107cbd0.h
#include "FreeFunction_107cae0.h"

// Sets whether two layers collide with each other; each layer keeps a bit for every other layer.
void SetLayerPairCollisionEnabled(bhkCollisionFilter* a_filter, int a_layer, int a_otherLayer, bool a_collide)
{
    if (a_collide) {
        a_filter->layerBitfields[a_layer] |= 1LL << a_otherLayer;
        a_filter->layerBitfields[a_otherLayer] |= 1LL << a_layer;
    } else {
        a_filter->layerBitfields[a_layer] &= ~(1LL << a_otherLayer);
        a_filter->layerBitfields[a_otherLayer] &= ~(1LL << a_layer);
    }
}
