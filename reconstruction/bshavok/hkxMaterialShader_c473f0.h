// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkxMaterialShader: EXE_RTTI
// hkFinishLoadedObjectFlag, hkStringPtr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/hkReferencedObject_af3a50.h, whose classes with exception handling are not used here
// finishing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FinishLoadedObject, name, vertexEntryName, geometryEntryName, pixelEntryName, unk*, a_flag, a_object, a_finishing, flag: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

// Passed to the constructors that run on an object that was loaded from a file.
struct hkFinishLoadedObjectFlag
{
    std::int32_t finishing;  // 00
};

class hkStringPtr
{
public:
    explicit hkStringPtr(hkFinishLoadedObjectFlag a_flag);  // callee at 0xaa77c0

    const char* data;  // 00
};

// A shader of a material that was made in a modelling program. Partial view.
class hkxMaterialShader
{
public:
    explicit hkxMaterialShader(hkFinishLoadedObjectFlag a_flag) :
        name(a_flag),
        vertexEntryName(a_flag),
        geometryEntryName(a_flag),
        pixelEntryName(a_flag)
    {
    }
    virtual ~hkxMaterialShader();  // 00

    std::uint64_t unk08;              // 08
    hkStringPtr   name;               // 10
    std::uint64_t unk18;              // 18
    hkStringPtr   vertexEntryName;    // 20
    hkStringPtr   geometryEntryName;  // 28
    hkStringPtr   pixelEntryName;     // 30
};

// Makes a loaded block of memory usable as a shader.
void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xc473f0
