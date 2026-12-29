// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names through hkDataObjectNative_c65940.h; sibling source through hkDataObjectNative_c65260.h).
// Code origin: follows the string getter of the same class (reconstruction/bshavok/hkDataObjectNative_c65260.cpp), with this function's own types from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc64e30 hkDataObjectNative_c64e30::sub_140B88D90
// CI hash: 0xc64e30 ?sub_140B88D90@hkDataObjectNative_c64e30@@QEAA_JPEBD@Z
// Adapted bodies: hkDataObjectNative_c64e30::sub_140B88D90, from reconstruction/bshavok/hkDataObjectNative_c65260.cpp (the accessor and the switch on the member type)
#include "hkDataObjectNative_c64e30.h"

// Returns the value of the whole-number member called a_name, widened to 64 bits, or 0 when the member holds no
// whole number. An enumeration or a set of flags is read as the type it is stored in.
std::int64_t hkDataObjectNative_c64e30::sub_140B88D90(const char* a_name)
{
    hkClassMemberAccessor_c64e30 accessor(m_object, a_name);
    const hkClassMember_c65260&  member = accessor.Functionab01d0();
    hkClassMember_c65260::Type   type = member.GetType();
    for (;;) {
        switch (type) {
        case hkClassMember_c65260::TYPE_ENUM:
        case hkClassMember_c65260::TYPE_FLAGS:
            type = member.GetSubtype();
            break;
        case hkClassMember_c65260::TYPE_BOOL:
        case hkClassMember_c65260::TYPE_CHAR:
        case hkClassMember_c65260::TYPE_INT8:
            return *accessor.Functionab0390(0);
        case hkClassMember_c65260::TYPE_UINT8:
            return *accessor.Functionab03a0(0);
        case hkClassMember_c65260::TYPE_INT16:
            return *accessor.Functionab0350(0);
        case hkClassMember_c65260::TYPE_UINT16:
            return *accessor.Functionab0370(0);
        case hkClassMember_c65260::TYPE_INT32:
            return *accessor.Functionab02b0(0);
        case hkClassMember_c65260::TYPE_UINT32:
            return *accessor.Functionab02d0(0);
        case hkClassMember_c65260::TYPE_INT64:
            return *accessor.Functionab02f0(0);
        case hkClassMember_c65260::TYPE_UINT64:
            return *accessor.Functionab0310(0);
        case hkClassMember_c65260::TYPE_ULONG:
            return *accessor.Functionab0330(0);
        default:
            return 0;
        }
    }
}
