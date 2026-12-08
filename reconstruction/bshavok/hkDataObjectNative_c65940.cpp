// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc65940 hkDataObjectNative::hasMember
// CI hash: 0xc65940 ?hasMember@hkDataObjectNative@@QEAAHPEBD@Z
// Adapted bodies: none
#include "hkDataObjectNative_c65940.h"

// Builds a member accessor for a_name over the wrapped object and reports whether it found
// the member, as a 32-bit boolean.
hkBool32 hkDataObjectNative::hasMember(const char* a_name)
{
    hkClassMemberAccessor accessor(m_object, a_name);
    return accessor.isOk();
}
