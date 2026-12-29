// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b3e60 BSTempEffectSimpleDecal::Function4b3e60
// Adapted bodies: none
// saved, shape, owner, refr, inTerrain, quad, a_buffer: GUESS(low)
#include "BSTempEffectSimpleDecal_4b3e60.h"

// Saves the decal. It is tied to the reference that owns the shape it is drawn on, or else to the cell and the
// terrain quad of that shape. Returns false, with nothing written, when neither is found.
bool BSTempEffectSimpleDecal::Function4b3e60(BGSSaveGameBuffer* a_buffer)
{
    bool inTerrain = false;
    bool saved = false;
    std::uint32_t quad = 0;

    BSTriShape* shape = avShape;
    if (shape && shape->parent) {
        TESObjectREFR* owner = TESObjectREFR::FindReferenceFor3D(shape);
        NiPointer<TESObjectREFR> refr(owner);
        if (!owner) {
            if (cell && !(cell->cellFlags & TESObjectCELL::kInterior)) {
                for (quad = 0; quad < 4; ++quad) {
                    if (cell->GetLand() && cell->GetLand()->GetGeometry(quad) == avShape) {
                        inTerrain = true;
                        break;
                    }
                }
            }
        }
        // NOTE: original: the cell is known here once the decal lies in the terrain; the test is made again all the same.
        if (owner || (inTerrain && cell)) {
            a_buffer->SaveValue(inTerrain);
            if (inTerrain) {
                a_buffer->SaveForm(cell, 0);
                a_buffer->SaveValue(quad);
            } else {
                a_buffer->SaveForm(owner, 0);
            }
            a_buffer->SaveForm(textureSet, 0);
            a_buffer->SaveForm(textureSet2, 0);
            a_buffer->SaveDataEndian(&origin2, sizeof(origin2), sizeof(float), 0);
            a_buffer->SaveDataEndian(&direction2, sizeof(direction2), sizeof(float), 0);
            a_buffer->SaveValue(width);
            a_buffer->SaveValue(height);
            a_buffer->SaveValue(depth);
            a_buffer->SaveBlock16(&emitterRotation, sizeof(emitterRotation), 0);
            a_buffer->SaveValue(subTextureIndex);
            a_buffer->SaveValue(enableBlending);
            a_buffer->SaveValue(alphaBlending);
            a_buffer->SaveValue(parallaxOcc);
            a_buffer->SaveValue(parallaxScale);
            a_buffer->SaveValue(parallaxPasses);
            a_buffer->SaveValue(shininess);
            a_buffer->SaveValue(g_decalAngleCos20b2f14);
            a_buffer->SaveValue(color.red);
            a_buffer->SaveValue(color.green);
            a_buffer->SaveValue(color.blue);
            a_buffer->SaveValue(permanent);
            a_buffer->SaveValue(unk32);
            a_buffer->SaveValue(unk1D8);
            saved = true;
        }
    }
    return saved;
}
