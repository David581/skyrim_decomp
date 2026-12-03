// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xf98a10 NiInterpScalar::Linear
// CI hash: 0xf98a10 ?Linear@NiInterpScalar@@SAMMMM@Z
// Adapted bodies: none
#include "NiInterpScalar_f98a10.h"

// Linear interpolation: blends from a_from to a_to by weight a_t,
// computed as (1.0f - a_t) * a_from + a_t * a_to. Static because the
// function takes no object state.
float NiInterpScalar::Linear(float a_t, float a_from, float a_to)
{
    return (1.0f - a_t) * a_from + a_t * a_to;
}
