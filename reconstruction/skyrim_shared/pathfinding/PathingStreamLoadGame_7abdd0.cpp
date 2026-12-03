// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; community header).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the FO4 layout hint.
// 0x7abdd0 PathingStreamLoadGame::DoReadNumericID
// CI hash: 0x7abdd0 ?DoReadNumericID@PathingStreamLoadGame@@QEAA_NAEAIPEA_N@Z
// Adapted bodies: none
#include "PathingStreamLoadGame_7abdd0.h"

// Reads a form ID through the load-game buffer into a_formID, stores the buffer's
// result flag in *a_out, and returns true.
bool PathingStreamLoadGame::DoReadNumericID(std::uint32_t& a_formID, bool* a_out)
{
    BGSLoadGameBuffer* const buffer = apLoadGameBuffer;
    const bool read = buffer->ReadFormID(a_formID);
    *a_out = read;
    return true;
}
