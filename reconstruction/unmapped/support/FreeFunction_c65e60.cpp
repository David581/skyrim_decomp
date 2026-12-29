// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc65e60 Functionc65e60
// CI hash: 0xc65e60 ?Functionc65e60@@YAPEAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_c65e60.h"

// Calls the function at 0xc65ec0 with the two registries of the program's built-in types.
void* Functionc65e60(void* a_object)
{
    BuiltinTypes_c65e60& types = *g_builtinTypes_c65e60;
    return Callee_c65ec0(a_object, types.GetSecond(), types.GetFirst());
}
