// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; FinishLoadedObject was stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkxSkinBinding: EXE_RTTI STANDIN; partial view, only what the code uses is declared
// hkxSkinBinding::FinishLoadedObject: GUESS(low); named for what the body does
// Matrix_c47f70, columns, mesh, nodeNames, bindPoses: GUESS(low)
// hkReferencedObject, hkArray, hkRefPtr, hkStringPtr: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

struct Matrix_c47f70
{
    float columns[4][4];  // 00
};

// Joins a mesh to the bones that move it. Partial view.
class hkxSkinBinding : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkxSkinBinding(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        mesh(a_flag),
        nodeNames(a_flag),
        bindPoses(a_flag)
    {}
    // The destructor is the compiler's own; the deleting destructor at 0xc48de0 calls it.
    // compared: 0xc47f70

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    hkRefPtr<hkReferencedObject> mesh;       // 10
    hkArray<hkStringPtr>         nodeNames;  // 18
    hkArray<Matrix_c47f70>       bindPoses;  // 28
};
static_assert(offsetof(hkxSkinBinding, bindPoses) == 0x28, "hkxSkinBinding::bindPoses offset");
