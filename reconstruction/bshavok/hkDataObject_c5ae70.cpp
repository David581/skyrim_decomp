// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5ae70 hkDataObject::getMemberValue
// CI hash: 0xc5ae70 ?getMemberValue@hkDataObject@@QEAAPEAXPEAX@Z
// Adapted bodies: none
#include "hkDataObject_c5ae70.h"

// Passes the argument to the implementation's slot 09 method and returns the argument unchanged.
void* hkDataObject::getMemberValue(void* a_value)
{
    m_impl->vfunc09(a_value);
    return a_value;
}
