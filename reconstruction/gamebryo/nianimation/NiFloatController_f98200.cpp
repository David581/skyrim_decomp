// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xf98200 NiFloatController::Functionf98200
// CI hash: 0xf98200 ?Functionf98200@NiFloatController@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiFloatController_f98200.h"

// Loads the base controller data from the stream, then registers a link ID with the stream.
void NiFloatController::Functionf98200(NiStream& a_stream)
{
    LoadBinary_140C6CD50(a_stream);
    a_stream.AddLinkID();
}
