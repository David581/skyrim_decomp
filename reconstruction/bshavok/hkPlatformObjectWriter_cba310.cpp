// Source exposure: mixed (the pinned image listing; through hkPlatformObjectWriter_cba310.h, CrashLogger PDB names, sibling symbol-file names).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcba310 hkPlatformObjectWriter::sub_140BDE270
// CI hash: 0xcba310 ?sub_140BDE270@hkPlatformObjectWriter@@QEAAIPEAVhkObjectCopier@@_KH@Z
// Adapted bodies: none
#include "hkPlatformObjectWriter_cba310.h"

// Calls slot 4 of the object's interface with a key and a value and returns 1 when the
// result differs from a_value, otherwise 0. The result is a 32-bit value, not a bool.
// The implicit object argument is not used; the owner comes from the PDB name, and the
// code touches no writer fields.
std::uint32_t hkPlatformObjectWriter::sub_140BDE270(hkObjectCopier* a_obj, std::uint64_t a_key, std::int32_t a_value)
{
    return a_obj->Slot04(a_key, a_value) != a_value;
}
