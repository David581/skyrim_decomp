// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5ceb0 hkDataWorldDict::sub_140B80E10
// CI hash: 0xc5ceb0 ?sub_140B80E10@hkDataWorldDict@@QEAAX_KPEAUhkDataWorldDictResult@@@Z
// Adapted bodies: none
#include "hkDataWorldDict_c5ceb0.h"

// Clears the 32-bit field at offset 8 of a_out, then passes the tracker, a_arg, two flags
// set to 1 and a_out to the helper sub_140C606D0.
void hkDataWorldDict::sub_140B80E10(std::uint64_t a_arg, hkDataWorldDictResult* a_out)
{
    void* tracker = m_tracker;
    a_out->unk08 = 0;
    sub_140C606D0(tracker, a_arg, 1, 1, a_out);
}
