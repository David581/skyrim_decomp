// Near miss: 90.05% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbd50a0 BShkbAnimationGraph::Functionbd50a0
// Adapted bodies: none
#include "include/bd50a0/BShkbAnimationGraph_bd50a0.h"

std::uint32_t BShkbAnimationGraph::Functionbd50a0(ControllerArray& fadeControllers,
                                                  const NiPointer<BShkFloatController>& controller)
{
    std::uint32_t index = fadeControllers.IndexOf(controller);
    if (index == ControllerArray::kNoIndex) {
        index = fadeControllers.Append(controller);
    }
    return index;
}
