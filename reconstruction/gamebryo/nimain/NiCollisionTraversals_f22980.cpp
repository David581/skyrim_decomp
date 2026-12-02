// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf22980 NiCollisionTraversals::Test_TRIvsABV
// CI hash: 0xf22980 ?Test_TRIvsABV@NiCollisionTraversals@@SAIXZ
// Adapted bodies: none
#include "NiCollisionTraversals_f22980.h"

// Calls the helper, which takes no arguments, and returns its flag as a 32-bit value.
// The CrashLogger name gives a bool return; this 32-bit return is what the pinned bytes match.
std::uint32_t NiCollisionTraversals::Test_TRIvsABV()
{
    return TestTRIvsABVHelper();
}
