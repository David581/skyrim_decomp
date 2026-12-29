// Source exposure: mixed (thirdparty/scaleform/FreeFunction_ddef10.h and through it GASBitmapFilterObject_ddd540.h, GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde0cc0 Functionde0cc0
// CI hash: 0xde0cc0 ?Functionde0cc0@@YAXAEBVGASFnCall@@@Z
// Adapted bodies: none.
#include "FreeFunction_de0cc0.h"

// Makes a glow filter, or sets up the one the script is making, and returns it. A red glow of six pixels is the default.
void Functionde0cc0(const GASFnCall& a_call)
{
    // The object type of the filter.
    constexpr ScriptObjectType kGlowFilter = static_cast<ScriptObjectType>(0x27);

    CollectedPtr<GASGlowFilterObject> object;
    if (a_call.thisPtr && a_call.thisPtr->GetObjectType() == kGlowFilter) {
        object.Share(static_cast<GASGlowFilterObject*>(a_call.thisPtr));
    } else {
        object.Adopt(new (a_call.env->stringContext.globalContext->heap) GASGlowFilterObject(a_call.env));
    }
    a_call.result->SetAsObject_d0d6d0(object.get());

    // NOTE: original works out the offset twice although a glow has no distance and no angle.
    object->filter.distance = 0;
    object->filter.blurFilterParams.offset = object->filter.GetOffset();
    object->filter.angle = 0;
    object->filter.blurFilterParams.offset = object->filter.GetOffset();

    GColor& color = object->filter.blurFilterParams.color;
    color.colorData.raw = 0xFF0000;
    object->SetKnockout(false);
    object->SetHideObject(false);
    color.colorData.channels.alpha = 0xFF;
    object->filter.blurFilterParams.blurX = 6.0F;
    object->filter.blurFilterParams.blurY = 6.0F;
    object->filter.blurFilterParams.strength = 2.0F;

    // Each argument that is given replaces a setting: color, opacity, width and height of the blur, strength, passes, whether the
    // glow lies inside, knockout.
    if (a_call.argCount > 0) {
        SetColorKeepAlpha(color, a_call.Arg(0).ToUInt32_d0eff0(a_call.env));
        if (a_call.argCount > 1) {
            color.colorData.channels.alpha = ToAlpha(static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env)));
            if (a_call.argCount > 2) {
                object->filter.blurFilterParams.blurX = static_cast<float>(a_call.Arg(2).ToNumber_d0e090(a_call.env));
                if (a_call.argCount > 3) {
                    object->filter.blurFilterParams.blurY = static_cast<float>(a_call.Arg(3).ToNumber_d0e090(a_call.env));
                    if (a_call.argCount > 4) {
                        object->filter.blurFilterParams.strength = static_cast<float>(a_call.Arg(4).ToNumber_d0e090(a_call.env));
                        if (a_call.argCount > 5) {
                            object->filter.blurFilterParams.passes = static_cast<std::uint32_t>(a_call.Arg(5).ToNumber_d0e090(a_call.env));
                            if (a_call.argCount > 6) {
                                object->SetInner(a_call.Arg(6).ToBool_d0dde0(a_call.env));
                                if (a_call.argCount > 7) {
                                    object->SetKnockout(a_call.Arg(7).ToBool_d0dde0(a_call.env));
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    // The object gets a member for each setting, with a value that still counts as undefined.
    GASStringContext* const context = &a_call.env->stringContext;
    object->SetConstMember(context, g_colorName_18429f4, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_alphaName_1a29d1c, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_blurXName_1a29b68, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_blurYName_1a29b70, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_strengthName_1a3a218, 8, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_knockoutName_1a3a208, 8, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_innerName_1a3a1fc, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_qualityName_1842938, 7, GASValue(GASValue::kType0A));
}
