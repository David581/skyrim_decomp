// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image and project headers with community, CrashLogger, sibling and symbol declarations).
// Code origin: original reconstruction using the project's pose and track types. Earlier draft in PR #5463 consulted.
// CompletePose, kPoseTrack: GUESS(low); inferred from the call to BlendPose and the track layout
#pragma once

#include "bshavok/FreeFunction_aecd20.h"
#include "bshavok/hkbGeneratorOutput_aeb9c0.h"

void CompletePose(hkbGeneratorOutput& a_output, const hkQsTransform* a_other);
