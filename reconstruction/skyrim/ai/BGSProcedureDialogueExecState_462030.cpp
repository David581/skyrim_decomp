// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x462030 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x462030 BGSProcedureDialogueExecState::LoadGame
// Adapted bodies: none
#include "BGSProcedureDialogueExecState_462030.h"

void BGSProcedureDialogueExecState::LoadGame(BGSLoadGameBuffer* a_buf)
{
    a_buf->LoadDataEndian(&field08, 4, 4);
    a_buf->LoadFormID(&field0C);
    a_buf->LoadFormID(&field10);
    field18.Load(a_buf);
    a_buf->LoadDataEndian(&field28, 1, 1);
}
