// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, with one adapted constructor; the fields of the launch data follow the community declaration named in the header.
// Adapted bodies: the constructor of LaunchData_1bd1e0 in the header, from LaunchData of skyrim_shared/refs/GrenadeProjectile_7f9ae0.h
// 0x1bd1e0 Function1bd1e0
// CI hash: 0x1bd1e0 ?Function1bd1e0@@YAPEAUHandle_1bd1e0@@PEAXPEAU1@PEAUForm_1bd1e0@@PEBUVec3_1bd1e0@@3PEAUCell_1bd1e0@@PEBUWorldSpace_1bd1e0@@@Z

#include "FreeFunction_1bd1e0.h"

// Spawns a projectile of form type 0x32 at a_origin/a_angles in the resolved cell and returns its handle.
Handle_1bd1e0* Function1bd1e0(
    void*,
    Handle_1bd1e0* a_out,
    Form_1bd1e0* a_form,
    const Vec3_1bd1e0* a_origin,
    const Vec3_1bd1e0* a_angles,
    Cell_1bd1e0* a_cell,
    const WorldSpace_1bd1e0* a_world) {
    *a_out = g_nullHandle_1bd1e0;
    if (a_form && a_form->formType1A == kProjectileFormType_1bd1e0) {
        Cell_1bd1e0* cell;
        if (a_world) {
            const std::int32_t cellX =
                static_cast<std::int16_t>(FloorToInt_1bd1e0(a_origin->x) >> 12);
            const std::int32_t cellY =
                static_cast<std::int16_t>(FloorToInt_1bd1e0(a_origin->y) >> 12);
            cell = a_world->CellAtCoordinates(cellX, cellY);
        } else {
            cell = a_cell;
        }
        if (cell) {
            LaunchData_1bd1e0 data;
            data.projectileBase = a_form;
            data.origin = *a_origin;
            data.angleZ = a_angles->z;
            data.angleX = a_angles->x;
            data.parentCell = cell;
            Handle_1bd1e0 launched;
            *a_out = *LaunchProjectile_1bd1e0(&launched, &data);
        }
    }
    return a_out;
}
