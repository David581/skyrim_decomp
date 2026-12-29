// Source exposure: mixed (thirdparty/scaleform/FreeFunction_ddef10.h and through it GASBitmapFilterObject_ddd540.h, GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functionde0cc0: GUESS(low); the name that the merged thirdparty/scaleform/GASGlowFilterCtorFunction_de1380.h has for it, there without its parameter
// GASGlowFilterObject, a_environment: GUESS(low) STANDIN; the filter class is the one whose global name the merged GASGlowFilterCtorFunction_de1380.h registers with this function
// GASBitmapFilterObject, filter, SetKnockout, SetHideObject, SetInner, g_blurXName_1a29b68, g_blurYName_1a29b70, g_strengthName_1a3a218, g_knockoutName_1a3a208, g_qualityName_1842938, SetColorKeepAlpha, ToAlpha: from thirdparty/scaleform/GASBitmapFilterObject_ddd540.h, labelled there
// kGlowFilter, object, context, a_call: GUESS(low)
// g_colorName_18429f4, g_alphaName_1a29d1c, g_innerName_1a3a1fc: from thirdparty/scaleform/FreeFunction_ddef10.h, labelled there
// GFxPlaceObjectUnpackedData, GRenderer, GColor, FilterType, GetOffset, kGlow, kShadow, alpha, angle, blurFilterParams, blurX, blurY, channels, colorData, distance, offset, passes, raw, strength, color: from thirdparty/scaleform/FilterArrayd30970_d30970.h, labelled there
// GASFnCall, GASEnvironment, GASStringContext, GASValue, ScriptObjectType, CollectedPtr, Adopt, Arg, GetObjectType, SetAsObject_d0d6d0, SetConstMember, Share, ToBool_d0dde0, ToNumber_d0e090, ToUInt32_d0eff0, argCount, env, thisPtr, result, share, get, stringContext, globalContext, heap, kType0A: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "FilterArrayd30970_d30970.h"
#include "FreeFunction_ddef10.h"
#include "GASBitmapFilterObject_ddd540.h"
#include "GASFnCall_d0c840.h"

// The script object of a glow filter.
class GASGlowFilterObject : public GASBitmapFilterObject
{
public:
    // Starts with the kind of the filter and what it draws.
    explicit GASGlowFilterObject(GASEnvironment* a_environment) :
        GASBitmapFilterObject(a_environment, static_cast<std::uint32_t>(GFxPlaceObjectUnpackedData::FilterType::kGlow), GRenderer::kShadow)
    {
    }
    ~GASGlowFilterObject() override;  // declared only
};
static_assert(sizeof(GASGlowFilterObject) == 0x108, "GASGlowFilterObject size");

// The function that script code calls to make a glow filter.
void Functionde0cc0(const GASFnCall& a_call);  // compared: 0xde0cc0
