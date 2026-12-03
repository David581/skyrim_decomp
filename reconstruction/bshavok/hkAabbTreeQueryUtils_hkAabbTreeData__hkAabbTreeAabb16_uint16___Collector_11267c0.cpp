// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11267c0 hkAabbTreeQueryUtils_hkAabbTreeData__hkAabbTreeAabb16_uint16___Collector::dtor_140E7B7C0
// CI hash: 0x11267c0 ?dtor_140E7B7C0@hkAabbTreeQueryUtils_hkAabbTreeData__hkAabbTreeAabb16_uint16___Collector@@QEAAMPEBUCollectorInput@@@Z
// Adapted bodies: none
#include "hkAabbTreeQueryUtils_hkAabbTreeData__hkAabbTreeAabb16_uint16___Collector_11267c0.h"

// Passes the input's offset 0x10 value and a temporary box to the helper, using the object
// offset 0x18 bytes before this, then returns the float stored at offset 0x10 of this.
float hkAabbTreeQueryUtils_hkAabbTreeData__hkAabbTreeAabb16_uint16___Collector::dtor_140E7B7C0(
    const CollectorInput* a_input)
{
    CollectorBox box;
    sub_141126850(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(this) - 0x18), &box,
                  a_input->unk10);
    return unk10;
}
