// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x404540 GetTotalBuoyancy404540
// CI hash: 0x404540 ?GetTotalBuoyancy404540@@YAMPEBVbhkWorldObject_404540@@@Z
// Adapted bodies: GetTotalBuoyancy404540, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_b_o2.cpp (CC0-1.0)
#include "FreeFunction_404540.h"

namespace
{
    constexpr std::uint32_t kLayerBiped = 8;
    constexpr std::uint32_t kLayerDeadBiped = 32;
    constexpr std::uint32_t kLayerBipedNoCharacterController = 33;
}

// Returns how strongly a body floats: the buoyancy of its material, averaged over the parts of its shape,
// times a setting for the limbs or the trunk if the body belongs to a creature.
float GetTotalBuoyancy404540(const bhkWorldObject_404540* a_body)
{
    float           buoyancy = 0.0F;
    bhkShape* const shape = a_body->GetShape();
    bhkShape* const parts = shape->Unk_34();
    if (parts) {
        std::int32_t count = 0;
        for (std::uint32_t key = parts->referencedObject->container.GetFirstKey(); key != HavokShapeContainer_404540::kInvalidShapeKey;
             key = parts->referencedObject->container.GetNextKey(key)) {
            const std::uint32_t    materialID = parts->Unk_36(key);
            float                  partBuoyancy = 0.0F;
            const BGSMaterialType* material = GetMaterialType_3226f0(materialID);
            if (material) {
                partBuoyancy = material->buoyancy;
            }
            buoyancy += partBuoyancy;
            ++count;
        }
        buoyancy /= static_cast<float>(count);
    } else {
        const BGSMaterialType* material = GetMaterialType_3226f0(shape->materialID);
        if (material) {
            buoyancy = material->buoyancy;
        }
    }

    float               multiplier = kDefaultMultiplier1b5be28;
    const std::uint32_t filter = a_body->GetCollisionFilter();
    const std::uint32_t layer = filter & 0x7F;
    if (layer == kLayerBiped || layer == kLayerDeadBiped || layer == kLayerBipedNoCharacterController) {
        if (buoyancy > 0.0F) {
            switch (static_cast<std::int32_t>((filter >> 8) & 0x1F)) {
            case 6:
            case 7:
            case 9:
            case 10:
            case 12:
            case 13:
            case 15:
            case 16:
            case 22:
                multiplier = g_buoyancyMultExtremity20a93b0;
                break;
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
                multiplier = 0.0F;
                break;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 8:
            case 11:
            case 14:
                multiplier = g_buoyancyMultBody20a9398;
                break;
            }
        } else {
            multiplier = g_buoyancyMultBody20a9398;
        }
    }
    return multiplier * buoyancy;
}
