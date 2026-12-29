// Source exposure: mixed (the image's run-time type information; the pinned image listing; Fallout 4 PDB layout; through hkReferencedObject.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the members follow merged bshavok/hkStaticClassNameRegistry_b32560.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStaticClassNameRegistry_b32360: EXE_RTTI STANDIN; hkStaticClassNameRegistry, under another name because the merged header declares it without virtual functions and constructor
// m_classes, m_classVersion, m_ready: SYMBOLS(fo4-pdb)
// name, a_classes, a_classVersion, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject.h"

class hkStaticClassNameRegistry_b32360 : public hkReferencedObject
{
public:
    hkStaticClassNameRegistry_b32360(const hkClass* const* a_classes, std::int32_t a_classVersion, const char* a_name);  // compared: 0xb32360
    ~hkStaticClassNameRegistry_b32360() override;

    const char*           name;            // 10
    const hkClass* const* m_classes;       // 18
    std::int32_t          m_classVersion;  // 20
    std::uint32_t         m_ready;         // 24
};
static_assert(sizeof(hkStaticClassNameRegistry_b32360) == 0x28, "hkStaticClassNameRegistry_b32360 size");
static_assert(offsetof(hkStaticClassNameRegistry_b32360, m_classes) == 0x18, "m_classes offset");
