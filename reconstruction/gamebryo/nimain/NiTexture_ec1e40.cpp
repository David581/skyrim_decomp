// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xec1e40 NiTexture::QLoadLevel
// CI hash: 0xec1e40 ?QLoadLevel@NiTexture@@SAIXZ
// Adapted bodies: none
#include "NiTexture_ec1e40.h"

__declspec(thread) std::uint32_t NiTexture::tlsValue;

// Returns the per-thread value stored in the thread-local slot of this class.
// The function takes no object: it is a static member of NiTexture per the CrashLogger name.
std::uint32_t NiTexture::QLoadLevel()
{
    return tlsValue;
}
