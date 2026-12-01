// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiPSysAirFieldInheritVelocityCtlr, Functionfa4880: GUESS(low)
// kNiPSysAirFieldMaxValue: GUESS(low)
#pragma once

// Upper clamp bound stored in the image's read-only data (address in the listing).
extern float kNiPSysAirFieldMaxValue;

class NiPSysAirFieldInheritVelocityCtlr
{
public:
    void Functionfa4880(float a_value);
};
