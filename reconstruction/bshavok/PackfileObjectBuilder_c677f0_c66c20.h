// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the public Fallout 4 sibling decompilation through bshavok/hkClass_ab16c0.h and the included headers; also through the included headers, sibling bodies from momusdigital/fnv_decomp@2b07cb3e and CommonLibSSE-NG declarations; the merged bshavok/PackfileObjectBuilder_c677f0.h, which the declarations follow, names three files of the Fallout 4 sibling with text marked as taken from an SDK that were seen while it was drafted; that text is excluded and nothing was taken from it).
// Code origin: the function is original, from the pinned image listing; the declarations of the builder are adapted from the merged bshavok/PackfileObjectBuilder_c677f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_5_o2.cpp:365 (name getName, taken over from bshavok/hkClass_ab16c0.h)
// PackfileObjectBuilder_c677f0: GUESS(low) STANDIN; declared again because the merged bshavok/PackfileObjectBuilder_c677f0.h does not declare finishObjects and its hkClass has only getName
// ObjectRecord, variant, references, size, RecordMap, waiting, pointerPatches, records, inProgress, finished, data, kCountedObject, unk78: GUESS(low) STANDIN; as in bshavok/PackfileObjectBuilder_c677f0.h, from which the record is repeated together with the builder
// names: GUESS(low) STANDIN; as in unmapped/support/ResourceLoader_c681d0.h, a view of the same object that calls this function Finish
// hkPackfileData_c677f0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in that header, only named here
// hkClass: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because no merged header has these four functions together
// getName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bshavok/hkClass_ab16c0.h
// hasVtable: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkClass.h, with the result type of bshavok/hkObjectSerialize_1159930.h
// getObjectSize, getAttribute: GUESS(low); by what the merged callers use them for
// hkTypeInfoRegistry: EXE_RTTI STANDIN; declared again because the only merged header with slot 04 as it is called here, bshavok/hkbNode_adbdd0.h, brings the arrays and allocators of bshavok/hkpCdBody_b3fce0.h, which cannot stand next to the ones used here
// Unk03, FinishLoadedObject, a_object, a_typeName: GUESS(low); as in bshavok/hkbNode_adbdd0.h
// finishObjects, a_registry, a_name, record, type, object, i: GUESS(low)
// hkVariant, HandleKey, HandleKeyOperations, hkMapBase, hkSerializeMultiMap_c674f0, ContainerArray, hkArrayOps, hkBool, hkReferencedObject, g_postFinishText_c67780: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/ContainerArray.h"
#include "bshavok/ObjectList_c67780.h"
#include "bshavok/hkArrayOps.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkCustomAttributes_ab1590.h"
#include "bshavok/hkMapBase_b71400.h"
#include "bshavok/hkReferencedObject.h"
#include "bshavok/hkSerializeMultiMap_c674f0.h"

class hkPackfileData_c677f0;

// Partial view: the description of a class.
class hkClass
{
public:
    const char*      getName() const;                         // callee at 0xab16c0
    std::int32_t     getObjectSize() const;                   // callee at 0xab1cb0
    hkBool           hasVtable() const;                       // callee at 0xab1cd0
    const hkVariant* getAttribute(const char* a_name) const;  // callee at 0xab2380, null when the class has no such attribute
};

// Partial view: knows how the objects of each type are completed after loading.
class hkTypeInfoRegistry : public hkReferencedObject
{
public:
    virtual void        Unk03();                                                          // 03
    virtual const void* FinishLoadedObject(void* a_object, const char* a_typeName) const;  // 04
};

// What is known of an object that was built.
struct ObjectRecord
{
    hkVariant    variant;     // 00
    std::int32_t references;  // 10
    std::int32_t size;        // 14
};
static_assert(sizeof(ObjectRecord) == 0x18, "ObjectRecord size");

// Builds the objects of one file and connects the pointers between them.
class PackfileObjectBuilder_c677f0
{
public:
    static constexpr std::int32_t kCountedObject = -1;  // stands for the size of a counted object, which its class knows

    using RecordMap = hkMapBase<HandleKey, ObjectRecord, HandleKeyOperations>;

    void finishObjects(const hkTypeInfoRegistry& a_registry);  // compared: 0xc66c20

    ContainerArray<HandleKey>  waiting;         // 00
    hkSerializeMultiMap_c674f0 pointerPatches;  // 10
    RecordMap                  records;         // 38
    ContainerArray<HandleKey>  inProgress;      // 48
    ContainerArray<hkVariant>  finished;        // 58, here: objects whose class names a function to run at the end
    hkReferencedObject*        names;           // 68
    hkPackfileData_c677f0*     data;            // 70
    std::int32_t               unk78;           // 78
};
static_assert(offsetof(PackfileObjectBuilder_c677f0, records) == 0x38, "PackfileObjectBuilder_c677f0::records offset");
static_assert(offsetof(PackfileObjectBuilder_c677f0, finished) == 0x58, "PackfileObjectBuilder_c677f0::finished offset");
static_assert(offsetof(PackfileObjectBuilder_c677f0, unk78) == 0x78, "PackfileObjectBuilder_c677f0::unk78 offset");
