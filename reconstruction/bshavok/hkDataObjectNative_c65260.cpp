// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names through hkDataObjectNative_c65940.h; sibling source).
// Code origin: original reconstruction from the pinned image listing; the accessor is built as in hasMember (reconstruction/bshavok/hkDataObjectNative_c65940.cpp)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc65260 hkDataObjectNative_c65260::sub_140B891C0
// CI hash: 0xc65260 ?sub_140B891C0@hkDataObjectNative_c65260@@QEAAPEBDPEBD@Z
// Adapted bodies: none
#include "hkDataObjectNative_c65260.h"

// Returns the text of the string member called a_name, or null when the member holds no string.
const char* hkDataObjectNative_c65260::sub_140B891C0(const char* a_name)
{
    hkClassMemberAccessor_c65260 accessor(m_object, a_name);
    switch (accessor.Functionab01d0().GetType()) {
    case hkClassMember_c65260::TYPE_CSTRING:
        return *accessor.Functionab0220(0);
    case hkClassMember_c65260::TYPE_STRINGPTR:
        // Bit 0 of the stored pointer is a flag.
        return reinterpret_cast<const char*>(*accessor.Functionab0240(0) & ~static_cast<std::uintptr_t>(1));
    default:
        return nullptr;
    }
}
