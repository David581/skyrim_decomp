// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc656a0 hkDataObjectNative::sub_140B89600
// CI hash: 0xc656a0 ?sub_140B89600@hkDataObjectNative@@QEAA?AUhkDataObjectPair@@H@Z
// Adapted bodies: none
#include "hkDataObjectNative_c656a0.h"

// Returns this object paired with the value that the object's slot 8 gives for a_index.
// The owner stays the file's class: the CrashLogger name is the only evidence for it, and
// the function uses the object only through that virtual slot.
hkDataObjectPair hkDataObjectNative::sub_140B89600(std::int32_t a_index)
{
    hkDataObjectPair result;
    result.value = Slot08(a_index);
    result.object = this;
    return result;
}
