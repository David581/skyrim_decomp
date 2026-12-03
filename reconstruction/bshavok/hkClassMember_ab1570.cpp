// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1570 hkClassMember::getClassMemberTypeProperties
// CI hash: 0xab1570 ?getClassMemberTypeProperties@hkClassMember@@SAPEAUhkClassMemberTypeProperties@@H@Z
// Adapted bodies: none
#include "hkClassMember_ab1570.h"

// Global table of 0x18-byte records, defined elsewhere in the image.
// g_hkClassMemberTypeProperties: GUESS(low)
extern hkClassMemberTypeProperties g_hkClassMemberTypeProperties[];

// Returns the record at a_index in the global table. The CrashLogger prototype is a thiscall
// method, but this function takes an int index, returns a pointer and never reads an object
// through a this pointer, so it is declared static. The owner stays hkClassMember: the PDB
// name is the only class evidence and nothing in the code contradicts it.
hkClassMemberTypeProperties* hkClassMember::getClassMemberTypeProperties(std::int32_t a_index)
{
    return &g_hkClassMemberTypeProperties[a_index];
}
