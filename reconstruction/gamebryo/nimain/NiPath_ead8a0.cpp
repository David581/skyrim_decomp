// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xead8a0 NiPath::GetCurrentWorkingDirectory
// CI hash: 0xead8a0 ?GetCurrentWorkingDirectory@NiPath@@SA_NXZ
// Adapted bodies: none
#include "NiPath_ead8a0.h"

// ImportPointerStandIn: GUESS(low) STANDIN; a no-argument import returning a pointer.
extern "C" __declspec(dllimport) void* __stdcall ImportPointerStandIn();

// Returns true when the imported call yields a non-null pointer.
bool NiPath::GetCurrentWorkingDirectory()
{
    return ImportPointerStandIn() != nullptr;
}
