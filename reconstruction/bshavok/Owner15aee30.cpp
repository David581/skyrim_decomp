// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xabe900 (bshavok/hkDefaultMemoryTracker_abe900): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x15aee30 Owner15aee30::Function15aee30
// CI hash: 0x15aee30 ?Function15aee30@Owner15aee30@@SA_KPEAX000@Z
#include "Owner15aee30.h"

// Forwards its four arguments to TrackReferencedObject with the fifth argument set to 1,
// and returns the result of that call.
std::uint64_t Owner15aee30::Function15aee30(void* a_obj, void* a_arg2, void* a_arg3, void* a_arg4)
{
    return TrackReferencedObject(a_obj, a_arg2, a_arg3, a_arg4, 1);
}
