// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x456f90 BGSProcedureTreeOneChildExecState::~BGSProcedureTreeOneChildExecState
// CI hash: 0x456f90 ??1BGSProcedureTreeOneChildExecState@@UEAA@XZ
#include "BGSProcedureTreeOneChildExecState_456f90.h"

// Does its own cleanup, then hands over to IProcedureTreeExecState.
BGSProcedureTreeOneChildExecState::~BGSProcedureTreeOneChildExecState()
{
    unk08->Function45ab50();
    unk08 = nullptr;
}
