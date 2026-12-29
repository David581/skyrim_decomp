// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names through hkDataObjectNative_c65940.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectNative_c655d0, hkDataObjectNative_c655d0::Func2: CRASHLOGGER_PDB(59818@2026.10.24); the class is hkDataObjectNative there
// ObjectAndClass, ObjectAndClass::object, ObjectAndClass::klass: GUESS(low)
#pragma once

#include <cstdint>

#include "hkClass.h"
#include "hkDataObjectNative_c65940.h"

// An object together with the class that describes its layout.
struct ObjectAndClass
{
    void*          object;  // 00
    const hkClass* klass;   // 08
};
static_assert(sizeof(ObjectAndClass) == 0x10, "the record is returned through a pointer from the caller");

// The merged hkDataObjectNative lacks this getter.
class hkDataObjectNative_c655d0 : public hkDataObjectNative
{
public:
    ObjectAndClass Func2() const;  // compared: 0xc655d0
};
