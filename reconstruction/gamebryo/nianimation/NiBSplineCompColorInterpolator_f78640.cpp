// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Code origin: original implementations based on the pinned game build.
// 0xf78640 NiBSplineCompColorInterpolator::CopyMembers
// 0xf78680 NiBSplineCompColorInterpolator::LoadBinary
// 0xf78710 NiBSplineCompColorInterpolator::SaveBinary
// 0xf78770 NiBSplineCompColorInterpolator::IsEqual
// 0xf788a0 NiBSplineCompColorInterpolator::ctor(NiBSplineData*, std::uint32_t, NiBSplineBasisData*)
// 0xf788e0 NiBSplineCompColorInterpolator::ctor(const NiColorA&)
// 0xf78b30 NiBSplineCompColorInterpolator::dtor
#include "NiBSplineCompColorInterpolator_f78640.h"

#include <limits>

namespace
{
constexpr float invalidCompressionParameter = std::numeric_limits<float>::max();
}

void NiBSplineCompColorInterpolator::CopyMembers(NiBSplineCompColorInterpolator* dest, NiCloningProcess& cloning)
{
    NiBSplineColorInterpolator::CopyMembers(dest, cloning);
    CopySplineParameters(dest->compressionParameters, compressionParameters);
}

void NiBSplineCompColorInterpolator::LoadBinary(NiStream& stream)
{
    NiBSplineColorInterpolator::LoadBinary(stream);
    ReadSplineParameters(stream, compressionParameters);
}

void NiBSplineCompColorInterpolator::SaveBinary(NiStream& stream)
{
    NiBSplineColorInterpolator::SaveBinary(stream);
    WriteSplineParameters(stream, compressionParameters);
}

bool NiBSplineCompColorInterpolator::IsEqual(NiObject* other)
{
    return NiBSplineColorInterpolator::IsEqual(other) &&
           EqualSplineParameters(compressionParameters, static_cast<const NiBSplineCompColorInterpolator*>(other)->compressionParameters);
}

NiBSplineCompColorInterpolator::NiBSplineCompColorInterpolator(NiBSplineData* data, std::uint32_t handle, NiBSplineBasisData* basis) :
    NiBSplineColorInterpolator(data, handle, basis)
{
    compressionParameters[0] = invalidCompressionParameter;
    compressionParameters[1] = invalidCompressionParameter;
}

NiBSplineCompColorInterpolator::NiBSplineCompColorInterpolator(const NiColorA& value) :
    NiBSplineColorInterpolator(value)
{
    compressionParameters[0] = invalidCompressionParameter;
    compressionParameters[1] = invalidCompressionParameter;
}
