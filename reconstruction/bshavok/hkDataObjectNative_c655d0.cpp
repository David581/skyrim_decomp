// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names through hkDataObjectNative_c65940.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc655d0 hkDataObjectNative_c655d0::Func2
// CI hash: 0xc655d0 ?Func2@hkDataObjectNative_c655d0@@QEBA?AUObjectAndClass@@XZ
// Adapted bodies: none
#include "hkDataObjectNative_c655d0.h"

// Returns the wrapped object with its class, or without a class when the class has a virtual table.
ObjectAndClass hkDataObjectNative_c655d0::Func2() const
{
    ObjectAndClass result;
    result.object = m_object.address;
    // The merged accessor keeps the class pointer as a plain word.
    const hkClass* klass = reinterpret_cast<const hkClass*>(m_object.unk08);
    bool           hasVtable;
    result.klass = *klass->hasVtable(&hasVtable) ? nullptr : klass;
    return result;
}
