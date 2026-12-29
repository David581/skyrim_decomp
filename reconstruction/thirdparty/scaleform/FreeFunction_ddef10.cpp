// Source exposure: mixed (thirdparty/scaleform/GASBitmapFilterObject_ddd540.h and through it GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xddef10 Functionddef10
// CI hash: 0xddef10 ?Functionddef10@@YAXAEBVGASFnCall@@@Z
// Adapted bodies: none.
#include "FreeFunction_ddef10.h"

// Makes a drop shadow filter, or sets up the one the script is making, and returns it. Four pixels at 45 degrees are the default.
void Functionddef10(const GASFnCall& a_call)
{
    // The object type of the filter.
    constexpr ScriptObjectType kDropShadowFilter = static_cast<ScriptObjectType>(0x26);

    CollectedPtr<GASDropShadowFilterObject> object;
    if (a_call.thisPtr && a_call.thisPtr->GetObjectType() == kDropShadowFilter) {
        object.Share(static_cast<GASDropShadowFilterObject*>(a_call.thisPtr));
    } else {
        object.Adopt(new (a_call.env->stringContext.globalContext->heap) GASDropShadowFilterObject(a_call.env));
    }
    a_call.result->SetAsObject_d0d6d0(object.get());

    object->filter.blurFilterParams.passes = 1;
    // NOTE: original works the offset out after the distance and again after the angle, so the first time a new object has no angle yet.
    object->filter.distance = 80;
    object->filter.blurFilterParams.offset = object->filter.GetOffset();
    object->filter.angle = 450;
    object->filter.blurFilterParams.offset = object->filter.GetOffset();

    GColor& color = object->filter.blurFilterParams.color;
    color.colorData.raw = 0;
    object->SetKnockout(false);
    object->SetHideObject(false);
    color.colorData.channels.alpha = 0xFF;
    object->filter.blurFilterParams.blurX = 4.0F;
    object->filter.blurFilterParams.blurY = 4.0F;
    object->filter.blurFilterParams.strength = 1.0F;

    // Each argument that is given replaces a setting: distance, angle, color, opacity, width and height of the blur, strength, passes,
    // whether the shadow lies inside, knockout, whether the object is left out.
    if (a_call.argCount > 0) {
        object->filter.distance = static_cast<std::uint16_t>(a_call.Arg(0).ToInt32_d0dfc0(a_call.env) * 20);
        object->filter.blurFilterParams.offset = object->filter.GetOffset();
        if (a_call.argCount > 1) {
            object->filter.angle = static_cast<std::uint16_t>(a_call.Arg(1).ToInt32_d0dfc0(a_call.env) * 10);
            object->filter.blurFilterParams.offset = object->filter.GetOffset();
            if (a_call.argCount > 2) {
                SetColorKeepAlpha(color, a_call.Arg(2).ToUInt32_d0eff0(a_call.env));
                if (a_call.argCount > 3) {
                    color.colorData.channels.alpha = ToAlpha(static_cast<float>(a_call.Arg(3).ToNumber_d0e090(a_call.env)));
                    if (a_call.argCount > 4) {
                        object->filter.blurFilterParams.blurX = static_cast<float>(a_call.Arg(4).ToNumber_d0e090(a_call.env));
                        if (a_call.argCount > 5) {
                            object->filter.blurFilterParams.blurY = static_cast<float>(a_call.Arg(5).ToNumber_d0e090(a_call.env));
                            if (a_call.argCount > 6) {
                                object->filter.blurFilterParams.strength = static_cast<float>(a_call.Arg(6).ToNumber_d0e090(a_call.env));
                                if (a_call.argCount > 7) {
                                    object->filter.blurFilterParams.passes = static_cast<std::uint32_t>(a_call.Arg(7).ToNumber_d0e090(a_call.env));
                                    if (a_call.argCount > 8) {
                                        object->SetInner(a_call.Arg(8).ToBool_d0dde0(a_call.env));
                                        if (a_call.argCount > 9) {
                                            object->SetKnockout(a_call.Arg(9).ToBool_d0dde0(a_call.env));
                                            if (a_call.argCount > 10) {
                                                object->SetHideObject(a_call.Arg(10).ToBool_d0dde0(a_call.env));
                                            }
                                        }
                                    }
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
    object->SetConstMember(context, g_distanceName_1a327c0, 8, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_angleName_1a3a1e8, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_colorName_18429f4, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_alphaName_1a29d1c, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_blurXName_1a29b68, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_blurYName_1a29b70, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_strengthName_1a3a218, 8, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_knockoutName_1a3a208, 8, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_hideObjectName_1a3a1f0, 10, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_innerName_1a3a1fc, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_qualityName_1842938, 7, GASValue(GASValue::kType0A));
}
