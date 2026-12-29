// Source exposure: mixed (thirdparty/scaleform/GASBitmapFilterObject_ddd540.h and through it GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde3aa0 Functionde3aa0
// CI hash: 0xde3aa0 ?Functionde3aa0@@YAXAEBVGASFnCall@@@Z
// Adapted bodies: none.
#include "FreeFunction_de3aa0.h"

#include <string.h>

// The script name of the option that turns the bevel inward: the word that scripts pass and the name of the member. One text serves both.
inline const char* GetInnerName()
{
    // literal: OBSERVED; compared inline, character by character; an extern array in its place was tried and does not match
    return "inner";
}

// Makes a bevel filter, or sets up the one the script is making, and returns it. Four pixels at 45 degrees are the default.
void Functionde3aa0(const GASFnCall& a_call)
{
    // The object type of a bevel filter.
    constexpr ScriptObjectType kBevelFilter = static_cast<ScriptObjectType>(0x29);

    CollectedPtr<GASBevelFilterObject> object;
    if (a_call.thisPtr && a_call.thisPtr->GetObjectType() == kBevelFilter) {
        object.Share(static_cast<GASBevelFilterObject*>(a_call.thisPtr));
    } else {
        object.Adopt(new (a_call.env->stringContext.globalContext->heap) GASBevelFilterObject(a_call.env));
    }
    a_call.result->SetAsObject_d0d6d0(object.get());

    object->filter.blurFilterParams.passes = 1;
    // NOTE: original works the offset out after the distance and again after the angle, so the first time a new object has no angle yet.
    object->filter.distance = 80;
    object->filter.blurFilterParams.offset = object->filter.GetOffset();
    object->filter.angle = 450;
    object->filter.blurFilterParams.offset = object->filter.GetOffset();

    // NOTE: original quirk: the highlight starts out black and the shadow white.
    GColor& highlight = object->filter.blurFilterParams.color;
    GColor& shadow = object->filter.blurFilterParams.color2;
    highlight.colorData.raw = 0;
    highlight.colorData.channels.alpha = 0xFF;
    shadow.colorData.raw = 0xFFFFFF;
    object->SetKnockout(false);
    object->SetHideObject(false);
    shadow.colorData.channels.alpha = 0xFF;
    object->filter.blurFilterParams.blurX = 4.0F;
    object->filter.blurFilterParams.blurY = 4.0F;
    object->filter.blurFilterParams.strength = 1.0F;

    // Each argument that is given replaces a setting: distance, angle, color and opacity of the highlight, color and opacity of the
    // shadow, width and height of the blur, strength, passes, whether the bevel lies inside, knockout.
    if (a_call.argCount > 0) {
        object->filter.distance = static_cast<std::uint16_t>(a_call.Arg(0).ToInt32_d0dfc0(a_call.env) * 20);
        object->filter.blurFilterParams.offset = object->filter.GetOffset();
        if (a_call.argCount > 1) {
            object->filter.angle = static_cast<std::uint16_t>(a_call.Arg(1).ToInt32_d0dfc0(a_call.env) * 10);
            object->filter.blurFilterParams.offset = object->filter.GetOffset();
            if (a_call.argCount > 2) {
                SetColorKeepAlpha(highlight, a_call.Arg(2).ToUInt32_d0eff0(a_call.env));
                if (a_call.argCount > 3) {
                    highlight.colorData.channels.alpha = ToAlpha(static_cast<float>(a_call.Arg(3).ToNumber_d0e090(a_call.env)));
                    if (a_call.argCount > 4) {
                        SetColorKeepAlpha(shadow, a_call.Arg(4).ToUInt32_d0eff0(a_call.env));
                        if (a_call.argCount > 5) {
                            shadow.colorData.channels.alpha = ToAlpha(static_cast<float>(a_call.Arg(5).ToNumber_d0e090(a_call.env)));
                            if (a_call.argCount > 6) {
                                object->filter.blurFilterParams.blurX = static_cast<float>(a_call.Arg(6).ToNumber_d0e090(a_call.env));
                                if (a_call.argCount > 7) {
                                    object->filter.blurFilterParams.blurY = static_cast<float>(a_call.Arg(7).ToNumber_d0e090(a_call.env));
                                    if (a_call.argCount > 8) {
                                        object->filter.blurFilterParams.strength = static_cast<float>(a_call.Arg(8).ToNumber_d0e090(a_call.env));
                                        if (a_call.argCount > 9) {
                                            object->filter.blurFilterParams.passes = static_cast<std::uint32_t>(a_call.Arg(9).ToNumber_d0e090(a_call.env));
                                            if (a_call.argCount > 10) {
                                                const ASConstString type = a_call.Arg(10).ToString(a_call.env);
                                                if (strcmp(type.GetText(), GetInnerName()) == 0) {
                                                    object->filter.blurFilterParams.mode |= GRenderer::Filter_Inner;
                                                } else {
                                                    object->filter.blurFilterParams.mode &= ~GRenderer::Filter_Inner;
                                                }
                                                if (a_call.argCount > 11) {
                                                    object->SetKnockout(a_call.Arg(11).ToBool_d0dde0(a_call.env));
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
    }

    // The object gets a member for each setting, with a value that still counts as undefined.
    GASStringContext* const context = &a_call.env->stringContext;
    object->SetConstMember(context, g_shadowColorName_1a299a8, 11, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_shadowAlphaName_1a29bc0, 11, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_highlightColorName_1a3aec8, 14, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_highlightAlphaName_1a3aeb8, 14, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_blurXName_1a29b68, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_blurYName_1a29b70, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_strengthName_1a3a218, 8, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_knockoutName_1a3a208, 8, GASValue(GASValue::kType0A));
    object->SetConstMember(context, GetInnerName(), 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_typeName_19739bc, 4, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_qualityName_1842938, 7, GASValue(GASValue::kType0A));
}
