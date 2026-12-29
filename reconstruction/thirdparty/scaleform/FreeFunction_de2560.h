// Source exposure: mixed (thirdparty/scaleform/GASBitmapFilterObject_ddd540.h and through it GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functionde2560: GUESS(low); the name that the merged thirdparty/scaleform/GASBlurFilterCtorFunction_de2820.h has for it, there without its parameter
// GASBlurFilterObject, a_environment: GUESS(low) STANDIN; the filter class is the one whose global name the merged GASBlurFilterCtorFunction_de2820.h registers with this function
// GASBitmapFilterObject, filter: from thirdparty/scaleform/GASBitmapFilterObject_ddd540.h, labelled there
// kBlurFilter, kBlur, object, context, a_call: GUESS(low)
// g_blurXName_1a29b68, g_blurYName_1a29b70, g_qualityName_1842938: from thirdparty/scaleform/GASBitmapFilterObject_ddd540.h, labelled there
// GFxPlaceObjectUnpackedData, GRenderer and their members: from thirdparty/scaleform/FilterArrayd30970_d30970.h, labelled there
// GASFnCall, GASEnvironment, GASStringContext, GASValue, ScriptObjectType, CollectedPtr and their members: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "GASBitmapFilterObject_ddd540.h"

// The mode of a plain blur.
constexpr std::uint32_t kBlur = 1;

// The script object of a blur filter.
class GASBlurFilterObject : public GASBitmapFilterObject
{
public:
    // Starts with the kind of the filter and what it draws.
    explicit GASBlurFilterObject(GASEnvironment* a_environment) :
        GASBitmapFilterObject(a_environment, static_cast<std::uint32_t>(GFxPlaceObjectUnpackedData::FilterType::kBlur), kBlur)
    {
    }
    ~GASBlurFilterObject() override;  // declared only
};
static_assert(sizeof(GASBlurFilterObject) == 0x108, "GASBlurFilterObject size");

// The function that script code calls to make a blur filter.
void Functionde2560(const GASFnCall& a_call);  // compared: 0xde2560
