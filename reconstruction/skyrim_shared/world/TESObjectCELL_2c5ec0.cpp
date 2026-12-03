// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2c5ec0 TESObjectCELL::GetLoadingTempData
// CI hash: 0x2c5ec0 ?GetLoadingTempData@TESObjectCELL@@SAEXZ
// Adapted bodies: none
#include "TESObjectCELL_2c5ec0.h"

// Returns a byte, not void as in the CrashLogger prototype, and takes no object, so it is static.
// Returns the thread-local loading flag.
std::uint8_t TESObjectCELL::GetLoadingTempData()
{
    return loadingTempDataFlag;
}
