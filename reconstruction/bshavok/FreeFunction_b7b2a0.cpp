// Source exposure: mixed (the pinned image listing; run-time type information of the image; CrashLogger PDB names; community declarations; sibling sources through bshavok/hkpPhantom_b6f4f0.h).
// Code origin: original reconstruction from the pinned image listing, except the hkVector4 assignment, which is adapted as named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7b2a0 TransformPhantom
// CI hash: 0xb7b2a0 ?TransformPhantom@@YAXPEAVhkpPhantom@@AEBUhkTransform@@@Z
// boxPhantom, shapePhantom, box, moved: GUESS(low)
// Adapted bodies: hkVector4::operator= is similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp (MIT), as in the merged bshavok/hkpCdBody_b3fce0.h
#include "FreeFunction_b7b2a0.h"

// A box is only shifted by the translation; a phantom with a shape gets its transform combined with the given one.
// Phantoms of any other kind stay where they are.
void TransformPhantom(hkpPhantom* a_phantom, const hkTransform& a_transform)
{
    switch (a_phantom->GetType()) {
    case hkpPhantomType::kAabb: {
        hkpAabbPhantom* const boxPhantom = static_cast<hkpAabbPhantom*>(a_phantom);
        hkAabb                box = boxPhantom->aabb;
        box.min = _mm_add_ps(box.min, a_transform.translation.quad);  // adds all lanes at once
        box.max = _mm_add_ps(box.max, a_transform.translation.quad);  // adds all lanes at once
        boxPhantom->setAabb(box);
        break;
    }
    case hkpPhantomType::kSimpleShape:
    case hkpPhantomType::kCachingShape: {
        hkpShapePhantom* const shapePhantom = static_cast<hkpShapePhantom*>(a_phantom);
        hkTransform            moved = shapePhantom->transform;
        moved.setMulEq(a_transform);
        shapePhantom->SetTransform(moved);
        break;
    }
    }
}
