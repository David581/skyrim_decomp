// Source exposure: mixed (pinned image analysis and the project's collection request declarations).
// Code origin: revised Little7om's defaulted destructor (#4108, d88f25e5ab) using the layout from CreateCollectionInfo.h (#4526).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Optional::Get, from Owner12841e0::Function12841e0 (unmapped/support/Owner12841e0_12841e0.cpp, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c8820 Obj12c8820::~Obj12c8820
#include "Obj12c8820.h"

// Destroy the request's optional fields and entry list before its content base.
Obj12c8820::~Obj12c8820() = default;
