// Source exposure: mixed (pinned image listing; project declaration of the buffer loader).
// Code origin: original, from the pinned image listing.
// 0x4834c0 BGSProcedureSayExecState::Function4834c0
// CI hash: 0x4834c0 ?Function4834c0@BGSProcedureSayExecState@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "BGSProcedureSayExecState_4834c0.h"

// Loads the field at offset 08 through the buffer's LoadDataEndian with size 1 and endian 1.
// The owner is kept as the file's class: nothing in the listing shows another owner.
void BGSProcedureSayExecState::Function4834c0(BGSLoadGameBuffer* a_buffer)
{
    return a_buffer->LoadDataEndian(&unk08, 1, 1);
}
