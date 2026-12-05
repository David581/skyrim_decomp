// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x461f90 BGSProcedureDialogueExecState::SaveGame
// Adapted bodies: none
#include "BGSProcedureDialogueExecState_461f90.h"

// Saves the stage word, both form identifiers, the target set and the finished flag.
void BGSProcedureDialogueExecState::SaveGame(BGSSaveFormBuffer* buffer)
{
    buffer->SaveDataEndian(&stage08, 4, 4, 0);
    std::uint32_t formID = speakerID;
    buffer->WriteFormID(&formID, false);
    formID = topicID;
    buffer->WriteFormID(&formID, false);
    targets.Save(buffer);
    buffer->SaveDataEndian(&finished, 1, 1, 0);
}
