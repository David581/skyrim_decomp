// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFadeNode: EXE_RTTI
// BSFadeNode::AlignAllScenesToNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode::Align7fc980, AlignRequest7fc980, AlignRequest7fc980::source, AlignRequest7fc980::target, AlignRequest7fc980::amount, AlignRequest7fc980::result, AlignRequest7fc980::flag, a_source, a_target, a_amount, a_toggle: GUESS(low)
#pragma once

#include <cstdint>

struct AlignRequest7fc980
{
    void* source;
    void* target;
    float amount;
    void* result;
    bool  flag;
};

class BSFadeNode
{
public:
    void Align7fc980(AlignRequest7fc980* a_request);

    // Packs the arguments into a request, runs it and hands back the amount and the result field.
    void* AlignAllScenesToNode(void* a_source, void* a_target, float* a_amount, bool a_toggle);
};
