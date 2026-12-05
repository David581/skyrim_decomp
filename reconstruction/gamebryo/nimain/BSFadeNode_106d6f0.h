// Source exposure: mixed (the pinned image listing; community declarations and PDB names).
// Code origin: original reconstruction from the pinned image listing; the scope guard is bscore/AutoMemContext.h
// SPDX-License-Identifier: CC0-1.0
// BSFadeNode, FindBlendCollisionInSubtree: CRASHLOGGER_PDB(59818@2026.10.24)
// SubtreeSearch106d6f0, result, second, first, VisitSubtree106d6f0: GUESS(low)
#pragma once

#include "../../bscore/AutoMemContext.h"

struct SubtreeSearch106d6f0
{
    void* result;
    void* second;
    void* first;
};

class BSFadeNode
{
public:
    void FindBlendCollisionInSubtree(void* first, void* second);

private:
    void VisitSubtree106d6f0(SubtreeSearch106d6f0* search);
};
