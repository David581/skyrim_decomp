// Source exposure: mixed (thirdparty/scaleform/GASBitmapFilterObject_ddd540.h and through it GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde2560 Functionde2560
// CI hash: 0xde2560 ?Functionde2560@@YAXAEBVGASFnCall@@@Z
// Adapted bodies: none.
#include "FreeFunction_de2560.h"

// Makes a blur filter, or sets up the one the script is making, and returns it. Four pixels in both directions are the default.
void Functionde2560(const GASFnCall& a_call)
{
    // The object type of the filter.
    constexpr ScriptObjectType kBlurFilter = static_cast<ScriptObjectType>(0x28);

    CollectedPtr<GASBlurFilterObject> object;
    if (a_call.thisPtr && a_call.thisPtr->GetObjectType() == kBlurFilter) {
        object.Share(static_cast<GASBlurFilterObject*>(a_call.thisPtr));
    } else {
        object.Adopt(new (a_call.env->stringContext.globalContext->heap) GASBlurFilterObject(a_call.env));
    }
    a_call.result->SetAsObject_d0d6d0(object.get());

    object->filter.blurFilterParams.color.colorData.channels.alpha = 0xFF;
    object->filter.blurFilterParams.blurX = 4.0F;
    object->filter.blurFilterParams.blurY = 4.0F;
    object->filter.blurFilterParams.strength = 1.0F;

    // Each argument that is given replaces a setting: width and height of the blur, passes.
    if (a_call.argCount > 0) {
        object->filter.blurFilterParams.blurX = static_cast<float>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        if (a_call.argCount > 1) {
            object->filter.blurFilterParams.blurY = static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
            if (a_call.argCount > 2) {
                object->filter.blurFilterParams.passes = static_cast<std::uint32_t>(a_call.Arg(2).ToNumber_d0e090(a_call.env));
            }
        }
    }

    // The object gets a member for each setting, with a value that still counts as undefined.
    GASStringContext* const context = &a_call.env->stringContext;
    object->SetConstMember(context, g_blurXName_1a29b68, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_blurYName_1a29b70, 5, GASValue(GASValue::kType0A));
    object->SetConstMember(context, g_qualityName_1842938, 7, GASValue(GASValue::kType0A));
}
