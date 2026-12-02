// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xf98740 NiTextKey::RegisterStreamables
// CI hash: 0xf98740 ?RegisterStreamables@NiTextKey@@QEAA_NPEAVNiStream@@@Z
// Adapted bodies: none
#include "NiTextKey_f98740.h"

// Owner kept as the file's class: the CrashLogger name gives NiTextKey, and the listing shows no vtable store or other owner evidence.
// Passes the address of this object's field at 0x08 to slot 8 of the stream object and returns its result.
bool NiTextKey::RegisterStreamables(NiStream* a_stream)
{
    return a_stream->Slot08(&unk08);
}
