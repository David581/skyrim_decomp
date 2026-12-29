// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; merged units, which draw on sibling source, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4b0900 BSTempEffectSimpleDecal::BSTempEffectSimpleDecal
// Adapted bodies: none
#include "BSTempEffectSimpleDecal_4b0900.h"

// Copies what the decal is made from; the first time, it also takes over a start value, and unless unk1D6 is set it
// works out the cosine of the angle limit, never below 0.01.
BSTempEffectSimpleDecal::BSTempEffectSimpleDecal(BGSDecalNode* a_decalNode, float a_lifetime, const DECAL_CREATION_DATA& a_data) :
    BSTempEffect(a_data.parentCell, a_lifetime),
    unk30(0),
    unk31(0),
    unk32(a_data.unkBF),
    unk38(0),
    unk40(0),
    effect3D(),
    unk50(0),
    permanent(a_data.unkB5),
    unk55(0),
    unk56(a_data.unkBC),
    textureSet(a_data.texSet),
    textureSet2(a_data.texSet2),
    origin1(a_data.origin),
    direction1(a_data.direction),
    origin2(g_zeroPoint331c458),
    direction2(g_point20ced48),
    unkF8(0),
    unk100(0),
    unk108(0),
    unk110(0),
    unk118(0),
    unk120(0),
    unk128(0),
    unk130(0),
    unk138(0),
    unk140(0),
    unk148(0),
    unk150(0),
    decalNode(a_decalNode),
    avShape(a_data.avObj),
    unk180(1.0f),
    emitterRotation(a_data.rotation),
    unk1A8(0),
    width(a_data.width),
    height(a_data.height),
    depth(a_data.depth),
    subTextureIndex(a_data.unkB4),
    parallaxOcc(a_data.parallax),
    parallaxScale(a_data.parallaxScale),
    parallaxPasses(a_data.parallaxPasses),
    alphaBlending(a_data.alphaTesting),
    enableBlending(a_data.alphaBlending),
    shininess(a_data.shininess),
    color(a_data.color),
    unk1D4(a_data.unkBB),
    twoSided(a_data.unkBD),
    unk1D6(a_data.unkBE),
    unk1D8(a_data.unkC0)
{
    if (g_unk20b2f10 == -1) {
        g_unk20b2f10 = g_unk2079240;
    }
    if (!unk1D6) {
        g_decalAngleCos20b2f14 = cosf(a_data.angleThreshold * 0.017453292f);
        if (g_decalAngleCos20b2f14 < 0.01f) {
            g_decalAngleCos20b2f14 = 0.01f;
        }
    }
}
