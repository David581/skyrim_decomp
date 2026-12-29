// Source exposure: mixed (pinned image listing, local BoundsSprite_d56e50.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following BoundsSprite_d56e50.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd56e50 ScriptGetBounds
// CI hash: 0xd56e50 ?ScriptGetBounds@@YAXAEBVGASFnCall@@@Z
#include "FreeFunction_d56e50.h"

// Assign one numeric edge using its built-in script name.
static inline void SetEdge(GASObject* object, GASStringContext* context, unsigned index, const GASValue& value)
{
    object->SetMember(context, context->GetBuiltin(static_cast<GASGlobalContext::BuiltinIndex>(index)), value);
}

// Return the sprite bounding box in the requested coordinate space, measured in pixels.
void ScriptGetBounds(const GASFnCall& call)
{
    auto* sprite = BoundsSprite_d56e50::GetTarget(call);
    if (!sprite) {
        return;
    }
    GFxASCharacter* character = sprite;
    if (call.argCount > 0) {
        character = call.Arg(0).ToCharacter_d0dda0(call.env);
    }
    auto* target = character ? character->objectPart.GetSprite() : nullptr;
    Rect_d53e20 bounds;
    BoundsMatrix_d56e50 transform;
    if (target) {
        if (target != sprite) {
            transform.SetInverse(target->WorldMatrix());
            transform.Prepend(sprite->WorldMatrix());
        }
        Matrix2D_d53d10 identity;
        transform.TransformBounds(&bounds, sprite->GetBounds(identity));
    }
    CollectedPtr<GASObject> result(new (call.env->stringContext.globalContext->heap) GASObject(call.env));
    auto* context = &call.env->stringContext;
    constexpr double kTwipsPerPixel = 20.0;
    SetEdge(result, context, 131, GASValue(bounds.left / kTwipsPerPixel));
    SetEdge(result, context, 132, GASValue(bounds.right / kTwipsPerPixel));
    SetEdge(result, context, 133, GASValue(bounds.top / kTwipsPerPixel));
    SetEdge(result, context, 134, GASValue(bounds.bottom / kTwipsPerPixel));
    call.result->SetAsObject_d0d6d0(result);
}
