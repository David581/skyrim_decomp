// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x41f040 HitData::Function41f040
// Adapted bodies: none
#include "HitData_41f040.h"

// Global scale factor read by Function41f040 (value not recorded here).
extern const float g_hitDataScale41f040;

// Multiplies the two arguments and scales the product by a global constant.
// Owner kept as HitData: the listing shows no this pointer, no vtable and no
// callees, so there is no evidence of another owner.
float HitData::Function41f040(float a_lhs, float a_rhs)
{
    return a_lhs * a_rhs * g_hitDataScale41f040;
}
