// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names through hkDataObjectNative_c65940.h; sibling source through hkDataObjectNative_c65260.h).
// Code origin: follows the string getter of the same class (reconstruction/bshavok/hkDataObjectNative_c65260.cpp), with this function's own types from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc651b0 hkDataObjectNative_c651b0::sub_140B89110
// CI hash: 0xc651b0 ?sub_140B89110@hkDataObjectNative_c651b0@@QEAAMPEBD@Z
// Adapted bodies: hkDataObjectNative_c651b0::sub_140B89110, from reconstruction/bshavok/hkDataObjectNative_c65260.cpp (the accessor and the switch on the member type)
#include "hkDataObjectNative_c651b0.h"

// Returns the value of the real or half member called a_name, or 0 when the member is neither.
float hkDataObjectNative_c651b0::sub_140B89110(const char* a_name)
{
    hkClassMemberAccessor_c651b0 accessor(m_object, a_name);
    switch (accessor.Functionab01d0().GetType()) {
    case hkClassMember_c65260::TYPE_REAL:
        return *accessor.Functionab0270(0);
    case hkClassMember_c65260::TYPE_HALF:
        return accessor.Functionab0290(0)->ToFloat();
    default:
        return 0.0f;
    }
}
