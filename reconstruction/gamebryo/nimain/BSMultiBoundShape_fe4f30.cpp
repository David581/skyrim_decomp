// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfe4f30 BSMultiBoundShape::Functionfe4f30
// Adapted bodies: none
#include "BSMultiBoundShape_fe4f30.h"

// Calls the streamable registration routine and reports whether it returned nonzero.
bool BSMultiBoundShape::Functionfe4f30()
{
    char result = RegisterStreamables_edc7b0();
    return result != 0;
}
