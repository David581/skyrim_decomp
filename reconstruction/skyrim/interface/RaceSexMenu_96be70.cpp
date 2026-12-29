// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 4 sibling, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96be70 RaceSexMenu::Function96be70
// Adapted bodies: none
#include "RaceSexMenu_96be70.h"

// The render target that the player's face tint is composed in.
constexpr std::uint32_t kPlayerFacegenTint = 15;

// Gives the player's face model the composed tint as its tint texture, when there are tint masks to compose.
void RaceSexMenu::Function96be70()
{
    BSScrapArray<BGSHeadPart*> headParts;
    g_player3230778->GetActorBase()->GenerateFlattenedHeadPartArray(headParts);
    for (std::uint32_t i = 0; i < headParts._size; ++i) {
        BGSHeadPart* const part = headParts[i];
        if (part->type == BGSHeadPart::HeadPartType::kFace) {
            BSFaceGenNiNode* const faceNode = g_player3230778->GetFaceNodeSkinned();
            NiAVObject* const      object = faceNode->GetBoneFromName(part->formEditorID, true);
            if (object) {
                BSTriShape* const shape = object->AsTriShape();
                if (shape) {
                    BSShaderProperty* const property = shape->shaderProperty;
                    if (property && property->GetRTTI() == &g_lightingShaderRtti33d49d8) {
                        BSLightingShaderMaterialFacegen* const material = static_cast<BSLightingShaderMaterialFacegen*>(property->material);
                        TintMaskArray* const masks = g_player3230778->tintLists.Function73f650();
                        if (masks->Function43c530(false)) {
                            material->tintTexture = CreateSourceTexture(BSFixedString(g_playerFaceTint197f028));
                            material->tintTexture->rendererTexture = g_renderer3331f40.CreateTextureFromTarget(kPlayerFacegenTint);
                        }
                    }
                }
            }
            break;
        }
    }
}
