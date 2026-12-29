// Source exposure: binary-analysis (pinned image listing).
// Code origin: original from local binary analysis
// SPDX-License-Identifier: CC0-1.0
// InitializeRuntimeStages, EnterRuntimeStage, LeaveRuntimeStage: GUESS(low); paired checks with rollback on the second failure
#pragma once

bool EnterRuntimeStage();
void LeaveRuntimeStage();

extern "C" bool InitializeRuntimeStages();
