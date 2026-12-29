// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Code origin: original implementations based on the pinned game build.
// 0xf79a30 NiBSplineCompTransformInterpolator::CopyMembers
// 0xf79a80 NiBSplineCompTransformInterpolator::LoadBinary
// 0xf79b10 NiBSplineCompTransformInterpolator::SaveBinary
// 0xf79b70 NiBSplineCompTransformInterpolator::IsEqual
// 0xf7a290 NiBSplineCompTransformInterpolator::dtor
#include "NiBSplineCompTransformInterpolator_f79a30.h"

// The constructor emits the compiler-generated deleting destructor.
NiBSplineCompTransformInterpolator::NiBSplineCompTransformInterpolator() = default;

void NiBSplineCompTransformInterpolator::CopyMembers(NiBSplineCompTransformInterpolator* dest, NiCloningProcess& cloning)
{
    NiBSplineTransformInterpolator::CopyMembers(dest, cloning);
    CopySplineParameters(dest->compressionParameters, compressionParameters);
}

void NiBSplineCompTransformInterpolator::LoadBinary(NiStream& stream)
{
    NiBSplineTransformInterpolator::LoadBinary(stream);
    ReadSplineParameters(stream, compressionParameters);
}

void NiBSplineCompTransformInterpolator::SaveBinary(NiStream& stream)
{
    NiBSplineTransformInterpolator::SaveBinary(stream);
    WriteSplineParameters(stream, compressionParameters);
}

bool NiBSplineCompTransformInterpolator::IsEqual(NiObject* other)
{
    return NiBSplineTransformInterpolator::IsEqual(other) &&
           EqualSplineParameters(compressionParameters, static_cast<const NiBSplineCompTransformInterpolator*>(other)->compressionParameters);
}
