// Source exposure: mixed (pinned image listing; CrashLogger PDB name and size hints; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name and size also from the CrashLogger PDB.
// 0xb31bf0 objectCopier_calcCArraySize
// CI hash: 0xb31bf0 ?objectCopier_calcCArraySize@@YAIPEAUObjectCopierObject@@@Z
// Adapted bodies: none
#include "FreeFunction_b31bf0.h"

// Owner: none evidenced. The argument is only passed to the callee, so this stays a free function.
// The CrashLogger prototype lists five parameters; the listing reads one argument, so this follows the listing.
// Returns the callee's result for a_object when that result is nonzero, otherwise 1.
std::uint32_t objectCopier_calcCArraySize(ObjectCopierObject* a_object)
{
    if (sub_140AB1060(a_object) != 0) {
        return sub_140AB1060(a_object);
    }
    return 1;
}
