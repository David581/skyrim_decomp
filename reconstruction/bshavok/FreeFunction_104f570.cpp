// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; through the included merged headers, the sources named there; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; the classes follow the merged units of the same wrapper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the mass is compared with zero without the unordered case, which needs fast floating point.
// 0x104f570 Function104f570
// CI hash: 0x104f570 ?Function104f570@@YAPEAVbhkMouseSpringAction@@PEAVbhkWorld@@PEAVhkpRigidBody@@AEBUNiPoint3@@MMMM@Z
// Adapted bodies: none.
#include "FreeFunction_104f570.h"

namespace
{
    constexpr float kHavokScale = 0.0142875f;  // game units to Havok units, as in the merged units
}

// Ties the point of the body that is at a position to that position with a spring, unless the body has no mass.
bhkMouseSpringAction* Function104f570(bhkWorld* a_world, hkpRigidBody* a_body, const NiPoint3& a_position, float a_unk30, float a_unk34, float a_unk3C, float a_unk38)
{
    AutoMemContext context(kActionMemoryContext);

    bhkMouseSpringAction* action = nullptr;
    if (a_body) {
        hkpMotion* const motion = a_body->GetRigidMotion();
        if (motion && motion->GetMass() != 0.0f) {
            bhkMouseSpringActionCinfo info;
            info.unk30 = a_unk30;
            info.unk34 = a_unk34;
            info.unk3C = a_unk3C;
            info.unk38 = a_unk38;
            info.body = a_body;
            info.unk20.x = a_position.x * kHavokScale;
            info.unk20.y = a_position.y * kHavokScale;
            info.unk20.z = a_position.z * kHavokScale;
            info.unk20.w = 0.0f;

            const hkTransform& transform = a_body->motion.motionState.transform;
            const __m128       offset = _mm_sub_ps(info.unk20.GetQuad(), transform.origin);  // the point relative to the body
            SetLanes(info.unk10, RotateByInverse(transform.basis, offset));

            action = new bhkMouseSpringAction(&info);
            action->MoveToWorld(a_world);
        }
    }
    return action;
}
