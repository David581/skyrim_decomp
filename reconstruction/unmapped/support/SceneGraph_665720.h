// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SceneGraph: STANDIN EXE_RTTI
// SceneGraph::GetNearDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneGraph::customNearDistance, SceneGraph::useCustomNear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HelperFF4BB0: GUESS(low)
// unk00, unk144: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct SceneGraph {
    std::uint8_t unk00[0x140];
    float        customNearDistance;
    std::uint8_t unk144[0x04];
    std::uint8_t useCustomNear;

    float GetNearDistance() const;  // compared: 0x665720
};
static_assert(offsetof(SceneGraph, customNearDistance) == 0x140, "customNearDistance sits at 0x140");
static_assert(offsetof(SceneGraph, useCustomNear) == 0x148, "useCustomNear sits at 0x148");

float HelperFF4BB0(const SceneGraph* state);

// Returns the cached float customNearDistance when useCustomNear is set, otherwise delegates to HelperFF4BB0.
