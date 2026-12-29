// Source exposure: mixed (pinned image listing and project declarations informed by CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image. Layout follows thirdparty/scaleform/GASTransformProto_daa390.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdaa200 TransformDaa200::TransformDaa200
// CI hash: 0xdaa200 ??0TransformDaa200@@QEAA@PEAUEnvironmentDaa200@@PEAUCharacterDaa200@@@Z
#include "TransformDaa200_daa200.h"

// Bind a transform to the target and construct its three geometry properties.
TransformDaa200::TransformDaa200(EnvironmentDaa200* env, CharacterDaa200* target) :
    BaseDaa200(env), movie(nullptr), character(nullptr)
{
    Attach(target);
    auto& context = env->stringContext;
    SetPrototype(this, &context, context.global->FindPrototype(kTransformType));
    matrix.Adopt(env->Construct(context.global->geometry, context.global->matrix, 0, -1));
    colorTransform.Adopt(env->Construct(context.global->geometry, context.global->colorTransform, 0, -1));
    pixelBounds.Adopt(env->Construct(context.global->geometry, context.global->pixelBounds, 0, -1));
}
