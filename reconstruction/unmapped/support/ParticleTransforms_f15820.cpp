// Source exposure: mixed (pinned image listing and Fallout 3 sibling code through the project reconstruction).
// Code origin: original loop with the rotation formula adapted from the sibling via gamebryo/nimain/NiQuaternion_2fbdf0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf15820 ParticleTransforms_f15820::Update
// CI hash: 0xf15820 ?Update@ParticleTransforms_f15820@@QEAAXXZ
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760 (CC0-1.0)
// Adapted bodies: Update adapts NiQuaternion::ToRotation through gamebryo/nimain/NiQuaternion_2fbdf0.cpp.
// tx, ty, tz, twx, twy, twz, txx, txy, txz, tyy, tyz, tzz: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#include "ParticleTransforms_f15820.h"

#include <cmath>

// Apply the positions, optional orientations and absolute scale of the active particle meshes.
void ParticleTransforms_f15820::Update()
{
    for (unsigned i = 0; i < count; ++i) {
        Mesh* mesh = meshes->child[i];
        if (mesh) {
            const Point& location = position[i];
            mesh->position.x = location.x;
            mesh->position.y = location.y;
            mesh->position.z = location.z;
            if (rotation) {
                const Rotation& q = rotation[i];
                const float tx = 2.0f * q.x;
                const float ty = 2.0f * q.y;
                const float tz = 2.0f * q.z;
                const float twx = tx * q.w;
                const float twy = ty * q.w;
                const float twz = tz * q.w;
                const float txx = tx * q.x;
                const float txy = ty * q.x;
                const float txz = tz * q.x;
                const float tyy = ty * q.y;
                const float tyz = tz * q.y;
                const float tzz = tz * q.z;

                mesh->first.x = 1.0f - (tyy + tzz);
                mesh->second.x = txy + twz;
                mesh->third.x = txz - twy;
                mesh->first.y = txy - twz;
                mesh->second.y = 1.0f - (txx + tzz);
                mesh->third.y = tyz + twx;
                mesh->first.z = txz + twy;
                mesh->second.z = tyz - twx;
                mesh->third.z = 1.0f - (txx + tyy);
            }
            mesh->scale = std::fabs(size[i] * radius[i]);
        }
    }
}
