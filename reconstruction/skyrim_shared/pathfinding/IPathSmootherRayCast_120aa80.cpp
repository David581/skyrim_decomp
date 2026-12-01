// Source exposure: mixed (pinned image listing; CrashLogger PDB name; private decompiler hint).
// Code origin: original, from the pinned image listing; owner and names also from the CrashLogger PDB.
// 0x120aa80 PathSmootherRayCastUsePreferredTris::ctor
// Adapted bodies: none
#include "IPathSmootherRayCast_120aa80.h"

// Owner is PathSmootherRayCastUsePreferredTris, not the file's class: the CrashLogger name and the
// vtable this constructor stores both name it. The CrashLogger prototype shows one parameter; the
// listing takes a second source pointer, so it is declared here. Stores the vtable, then copies one
// 64-bit value from the source into the object.
PathSmootherRayCastUsePreferredTris::PathSmootherRayCastUsePreferredTris(const std::uint64_t* a_src)
{
    unk08 = *a_src;
}
