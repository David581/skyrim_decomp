// Source exposure: mixed (thirdparty/scaleform/GASBitmapFilterObject_ddd540.h and through it GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functionddef10: GUESS(low); the name that the merged thirdparty/scaleform/GASDropShadowFilterCtorFunction_ddf870.h has for it, there without its parameter
// g_distanceName_1a327c0, g_angleName_1a3a1e8, g_colorName_18429f4, g_alphaName_1a29d1c, g_hideObjectName_1a3a1f0, g_innerName_1a3a1fc: GUESS(low); named after the script properties whose names they hold
// GASDropShadowFilterObject, a_environment: GUESS(low) STANDIN; the filter class is the one whose global name the merged GASDropShadowFilterCtorFunction_ddf870.h registers with this function
// GASBitmapFilterObject, filter, SetKnockout, SetHideObject, SetInner, g_blurXName_1a29b68, g_blurYName_1a29b70, g_strengthName_1a3a218, g_knockoutName_1a3a208, g_qualityName_1842938, SetColorKeepAlpha, ToAlpha: from thirdparty/scaleform/GASBitmapFilterObject_ddd540.h, labelled there
// kDropShadowFilter, object, color, context, a_call: GUESS(low)
// GFxPlaceObjectUnpackedData, GRenderer, GColor and their members: from thirdparty/scaleform/FilterArrayd30970_d30970.h, labelled there
// GASFnCall, GASEnvironment, GASStringContext, GASValue, ScriptObjectType, CollectedPtr and their members: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "GASBitmapFilterObject_ddd540.h"

extern const char g_distanceName_1a327c0[];    // 0x1a327c0, the script name of the distance
extern const char g_angleName_1a3a1e8[];       // 0x1a3a1e8, the script name of the angle
extern const char g_colorName_18429f4[];       // 0x18429f4, the script name of the color
extern const char g_alphaName_1a29d1c[];       // 0x1a29d1c, the script name of the opacity
extern const char g_hideObjectName_1a3a1f0[];  // 0x1a3a1f0, the script name of the option that hides the object
extern const char g_innerName_1a3a1fc[];       // 0x1a3a1fc, the script name of the option that turns the effect inward

// The script object of a drop shadow filter.
class GASDropShadowFilterObject : public GASBitmapFilterObject
{
public:
    // Starts with the kind of the filter and what it draws.
    explicit GASDropShadowFilterObject(GASEnvironment* a_environment) :
        GASBitmapFilterObject(a_environment, static_cast<std::uint32_t>(GFxPlaceObjectUnpackedData::FilterType::kDropShadow), GRenderer::kShadow)
    {
    }
    ~GASDropShadowFilterObject() override;  // declared only
};
static_assert(sizeof(GASDropShadowFilterObject) == 0x108, "GASDropShadowFilterObject size");

// The function that script code calls to make a drop shadow filter.
void Functionddef10(const GASFnCall& a_call);  // compared: 0xddef10
