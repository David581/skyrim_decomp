// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol file layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcbdc70 hkDataWorldCloner::hkDataWorldCloner
// CI hash: 0xcbdc70 ??0hkDataWorldCloner@@QEAA@AEAVhkDataWorld@@0@Z
// Adapted bodies: none
#include "hkDataWorldCloner_cbdc70.h"

// Constructor: stores the destination and source world references, then clears the
// pointer and count of the copied-object map at offset 0x10 and sets its last word to -1.
hkDataWorldCloner::hkDataWorldCloner(hkDataWorld& a_dstWorld, hkDataWorld& a_srcWorld) :
    m_dstWorld(a_dstWorld), m_srcWorld(a_srcWorld)
{
}
