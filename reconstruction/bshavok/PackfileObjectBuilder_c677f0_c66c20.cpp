// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the public Fallout 4 sibling decompilation through bshavok/hkClass_ab16c0.h and the included headers; also through the included headers, sibling bodies from momusdigital/fnv_decomp@2b07cb3e and CommonLibSSE-NG declarations; the merged bshavok/PackfileObjectBuilder_c677f0.h, which the declarations follow, names three files of the Fallout 4 sibling with text marked as taken from an SDK that were seen while it was drafted; that text is excluded and nothing was taken from it).
// Code origin: the function is original, from the pinned image listing; the declarations of the builder are adapted from the merged bshavok/PackfileObjectBuilder_c677f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc66c20 PackfileObjectBuilder_c677f0::finishObjects
// CI hash: 0xc66c20 ?finishObjects@PackfileObjectBuilder_c677f0@@QEAAXAEBVhkTypeInfoRegistry@@@Z
// Adapted bodies: none; the declarations of the builder are from bshavok/PackfileObjectBuilder_c677f0.h.
#include "PackfileObjectBuilder_c677f0_c66c20.h"

// Completes every object that was built: notes the ones whose class has a function to run at the end, gives counted objects
// their size and number of references, and has the registry finish the object by the name of its class.
void PackfileObjectBuilder_c677f0::finishObjects(const hkTypeInfoRegistry& a_registry)
{
    for (std::int64_t i = records.nextUsed(0); records.isPlace(i); i = records.nextUsed(static_cast<int>(i) + 1)) {
        const ObjectRecord   record = records.getValue(static_cast<int>(i));
        const hkClass* const type = record.variant.m_class;
        if (type->getAttribute(g_postFinishText_c67780)) {
            hkArrayOps::PushBack(finished, record.variant);
        }

        auto* const object = static_cast<hkReferencedObject*>(record.variant.m_object);
        // The header of an object holds its count in 16 bits.
        const std::int16_t referenceCount = static_cast<std::int16_t>(record.references);
        if (referenceCount > 0) {
            object->memSizeAndFlags = record.size > kCountedObject ? static_cast<std::uint16_t>(record.size) : static_cast<std::uint16_t>(type->getObjectSize());
            object->referenceCount = referenceCount;
        }

        a_registry.FinishLoadedObject(object, type->getName());
        // NOTE: original asks this for every object and does nothing with the answer.
        type->hasVtable();
    }
}
