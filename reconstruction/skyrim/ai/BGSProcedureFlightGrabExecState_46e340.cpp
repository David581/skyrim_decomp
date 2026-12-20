// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x46e340 BGSProcedureFlightGrabExecState::SaveGame
// Adapted bodies: none
#include "BGSProcedureFlightGrabExecState_46e340.h"

// Writes the target, the path object through a pathing save stream, then the two flags.
void BGSProcedureFlightGrabExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context)
{
    {
        const ObjectRefHandle handle(target);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    PathingStreamSaveGame       stream(a_buffer);
    BSTSmartPointer<PathObject> object(pathObject);
    BSPathingStreamWrite&       out = stream;  // guess: the object is written through the generic stream interface
    out.WriteObject(object);
    a_buffer->SaveValue(unk18);
    a_buffer->SaveValue(unk19);
}
