// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfa62b0 NiPSysAirFieldSpreadCtlr::Functionfa62b0
// Adapted bodies: none
#include "NiPSysAirFieldSpreadCtlr_fa62b0.h"

// Clamps the requested spread to the range zero to one and stores it in the
// spread field of the data block this controller points to.
void NiPSysAirFieldSpreadCtlr::Functionfa62b0(float a_spread)
{
    NiPSysAirFieldSpreadData* data = spreadData;
    float value = a_spread > 0.0f ? a_spread : 0.0f;
    data->spread = value < 1.0f ? value : 1.0f;
}
