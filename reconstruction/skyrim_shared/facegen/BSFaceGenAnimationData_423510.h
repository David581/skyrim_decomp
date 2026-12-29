// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and the run-time type information through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenAnimationData, BSFaceGenKeyframe, BSFaceGenKeyframeMultiple, DialogueHandle: from BSFaceGenAnimationData_423010.h, labelled there
// kBlinkDownAndWait2: CRASHLOGGER_PDB(59818@2026.10.24); a value of EyesBlinkingStage there
// BSFaceGenAnimationData::Function423510, a_timer, a_expressions, a_modifiers, a_custom, a_blink, kExpressionCount, values: GUESS(low)
#pragma once

#include <cstdint>

#include "BSFaceGenAnimationData_423010.h"

// guess: the number of values that an expression has
constexpr std::uint32_t kExpressionCount = 17;
// The stage of blinking that this function starts.
constexpr std::uint32_t kBlinkDownAndWait2 = 5;
