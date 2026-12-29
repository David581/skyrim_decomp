// Source exposure: mixed (pinned image and community and CrashLogger declarations through the included header).
// Code origin: adapted the task layout and constructor pattern of GFxLoadMovieTask_d41220 at 0e786a2de4 (this project).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd40b00 LoadTaskD40B00::`scalar deleting destructor'
// CI hash: 0xd40b00 ??_GLoadTaskD40B00@@UEAAPEAXI@Z
// Adapted bodies: constructor pattern from GFxLoadMovieTask_d41220.cpp (this project, 0e786a2de4).
#include "LoadTaskD40B00_d40b00.h"

// Emission helper, not compared. Construction emits the virtual deleting destructor.
LoadTaskD40B00::LoadTaskD40B00() {}
