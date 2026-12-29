// Source exposure: mixed (community headers; names from the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names, through merged units; the pinned image listing).
// Code origin: written from the pinned image listing; the loader comes from FreeFunction_e0b0c0.h, the resource and shape classes follow merged units, named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0b3e0 Functione0b3e0
// CI hash: 0xe0b3e0 ?Functione0b3e0@@YAXPEAVGFxLoadProcess@@AEBVGFxTagInfo@@@Z
// Adapted bodies: GFxResource::GFxResource follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxResource.cpp (MIT), as in the merged thirdparty/scaleform/GFxSpriteDef_d5a700.h; GFxState::~GFxState follows the merged thirdparty/scaleform/GFxRenderConfig_e77f20.h
// log, characterId, def, bytesLeft, params, config, kAll: GUESS(low)
#include "FreeFunction_e0b3e0.h"

// Nothing of its own to release. guess: the original sees this body where a render config is destroyed.
inline GFxState::~GFxState() {}

// Reads a tag that defines a shape and prepares the shape for drawing when the movie has settings for that. Adds it to the movie
// under its number, but only while the kind of the current timeline is zero.
void Functione0b3e0(GFxLoadProcess* a_process, const GFxTagInfo& a_tag)
{
    // The part of the loader that takes messages, taken once for both of them; the log calls are members of it in the game.
    const GFxLogBase<GFxLoadProcess>& log = *a_process;
    const std::uint16_t               characterId = ReadU16_d4faa0(a_process);
    LogParse_d2b8b0(&log, g_text1a3d060, characterId);

    const GPtr<GFxConstShapeCharacterDef> def = GPtr<GFxConstShapeCharacterDef>::Adopt(new (a_process->loadTaskData->loadDataHeap) GFxConstShapeCharacterDef);
    const std::uint32_t                   bytesLeft = a_tag.dataOffset + a_tag.dataLength - Tell_e0b0c0(GetStream_e0b0c0(a_process));
    ReadShape_e2a4b0(&def->shape, a_process, a_tag.tagType, bytesLeft, true);

    // guess: the state at 40 is the one for this work, because its two numbers go to it
    const GFxPreprocessParams* const params = static_cast<GFxPreprocessParams*>(a_process->loadStates->movieBindStates->unk40.pObject);
    if (params) {
        constexpr std::uint32_t kAll = 0xFFFFFFFF;  // guess: no kind of vertex and no ability of a renderer is left out
        GFxRenderConfig config(params->edgeAntialiasing ? GFxRenderConfig::kEdgeAA : GFxRenderConfig::kStrokeCorrect, kAll, kAll);
        def->Slot0B(params->curvePixelError, &config);
    }

    LogParse_d2b8b0(&log, g_text1a3d078);
    if (a_process->timelineType == 0) {
        AddResource_d7da90(a_process->loadTaskData, ResourceId_e0b0c0(characterId), def);
    }
}
