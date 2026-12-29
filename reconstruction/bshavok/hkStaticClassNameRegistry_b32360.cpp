// Source exposure: mixed (the image's run-time type information; the pinned image listing; Fallout 4 PDB layout; through hkReferencedObject.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb32360 hkStaticClassNameRegistry_b32360::hkStaticClassNameRegistry_b32360
// CI hash: 0xb32360 ??0hkStaticClassNameRegistry_b32360@@QEAA@PEBQEBVhkClass@@HPEBD@Z
// Adapted bodies: none
#include "hkStaticClassNameRegistry_b32360.h"

// Keeps the class table, its version and the registry's name; the classes themselves are registered later.
hkStaticClassNameRegistry_b32360::hkStaticClassNameRegistry_b32360(const hkClass* const* a_classes, std::int32_t a_classVersion, const char* a_name) :
    hkReferencedObject()
{
    memSizeAndFlags = 0xFFFF;
    referenceCount = 1;
    m_classes = a_classes;
    m_classVersion = a_classVersion;
    m_ready = 0;
    name = a_name;
}
