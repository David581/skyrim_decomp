// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5cee0 hkDataWorldDict::sub_140B80E40
// CI hash: 0xc5cee0 ?sub_140B80E40@hkDataWorldDict@@QEAA_K_KPEAUhkDataWorldDictQuery@@@Z
// Adapted bodies: none
#include "hkDataWorldDict_c5cee0.h"

// Clears the 32-bit field at offset 08 of a_out, then passes a_key, zero, true and a_out
// to the object tracker at offset 10 and returns the tracker's result.
std::uint64_t hkDataWorldDict::sub_140B80E40(std::uint64_t a_key, hkDataWorldDictQuery* a_out)
{
    hkDataWorldDict__ObjectTracker* tracker = m_tracker;
    a_out->unk08 = 0;
    return tracker->sub_140C606D0(a_key, 0, 1, a_out);
}
