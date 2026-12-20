// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Names are inferred.
// 0x15e4c20 Function15e4c20
// Adapted bodies: none
#include "FreeFunction_15e4c20.h"

// Returns true when the left string orders before the right string.
bool Function15e4c20(const std::string& a_lhs, const std::string& a_rhs)
{
    return Function1417c91e8(a_lhs.c_str(), a_rhs.c_str()) < 0;
}
