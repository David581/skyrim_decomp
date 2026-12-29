// Source exposure: mixed (thirdparty/scaleform/GASBitmapFilterObject_ddd540.h and through it GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functionde3aa0: GUESS(low); the name that the merged thirdparty/scaleform/GASBevelFilterCtorFunction_de4490.h has for it, there without its parameter
// g_shadowColorName_1a299a8, g_shadowAlphaName_1a29bc0, g_highlightColorName_1a3aec8, g_highlightAlphaName_1a3aeb8, g_typeName_19739bc: GUESS(low); named after the script properties whose names they hold
// GetInnerName, a_call, kBevelFilter, object, highlight, shadow, type, context: GUESS(low)
// GASBevelFilterObject, a_environment: GUESS(low) STANDIN; the filter class is the one whose global name the merged GASBevelFilterCtorFunction_de4490.h registers with this function
// GASBitmapFilterObject, SetKnockout, SetHideObject, filter, SetColorKeepAlpha, ToAlpha, g_blurXName_1a29b68, g_blurYName_1a29b70, g_knockoutName_1a3a208, g_qualityName_1842938, g_strengthName_1a3a218: from thirdparty/scaleform/GASBitmapFilterObject_ddd540.h, labelled there
// GFxPlaceObjectUnpackedData, GRenderer, GColor and their members: from thirdparty/scaleform/FilterArrayd30970_d30970.h, labelled there
// GASFnCall, GASEnvironment, GASStringContext, GASValue, ASConstString, ScriptObjectType, CollectedPtr and their members: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "GASBitmapFilterObject_ddd540.h"

extern const char g_shadowColorName_1a299a8[];      // 0x1a299a8, the script name of the color of the shadow
extern const char g_shadowAlphaName_1a29bc0[];      // 0x1a29bc0, the script name of the opacity of the shadow
extern const char g_highlightColorName_1a3aec8[];   // 0x1a3aec8, the script name of the color of the highlight
extern const char g_highlightAlphaName_1a3aeb8[];   // 0x1a3aeb8, the script name of the opacity of the highlight
extern const char g_typeName_19739bc[];             // 0x19739bc, the script name of the kind of bevel

// The script object of a bevel filter: a shadow and a highlight on opposite sides.
class GASBevelFilterObject : public GASBitmapFilterObject
{
public:
    // Starts with the kind of a bevel and the two sides it draws.
    explicit GASBevelFilterObject(GASEnvironment* a_environment) :
        GASBitmapFilterObject(a_environment, static_cast<std::uint32_t>(GFxPlaceObjectUnpackedData::FilterType::kBevel), GRenderer::kShadow | GRenderer::kHighlight)
    {
    }
    ~GASBevelFilterObject() override;  // declared only
};
static_assert(sizeof(GASBevelFilterObject) == 0x108, "GASBevelFilterObject size");

// The function that script code calls to make a bevel filter.
void Functionde3aa0(const GASFnCall& a_call);  // compared: 0xde3aa0
