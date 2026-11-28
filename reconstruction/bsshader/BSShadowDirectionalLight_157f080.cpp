// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: Cross (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2_2.cpp:997, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2_2.cpp:997 (NiPoint3 cross product)
// 0x157f080 BSShadowDirectionalLight::UpdateCamera
#include <float.h>
#include <math.h>
#include <string.h>

#include "BSShadowDirectionalLight_157f080.h"

// Cross, GetScrapHeap, UnitizeLocal, BuildSectionCorners, SnapToCell, StorePlane, ProjectedPoint: GUESS(low); helpers named by their role, Cross takes its body from the sibling listed above
// g_activeShadowDistance, g_shadowMapResolution, g_sunTimerMode, g_realDeltaTime, fSunShadowUpdateTime: GUESS(low); the engine values the sun update reads
// fShadowDistance, fFirstSliceDistance, fSplitOverlap, bDirShadowMapFullViewPort: GUESS(low); shadow settings read by their setting names
// g_upAxis, g_screenPointInit, g_accumulatorMask: GUESS(low); the world up vector, the start value of a projected point and the shared accumulator value
extern float g_activeShadowDistance;
extern std::uint32_t g_shadowMapResolution;
extern bool g_sunTimerMode;
extern float g_realDeltaTime;
extern float fSunShadowUpdateTime;
extern float fShadowDistance;
extern float fFirstSliceDistance;
extern float fSplitOverlap;
extern bool bDirShadowMapFullViewPort;
extern NiPoint3 g_upAxis;
extern NiPoint3 g_screenPointInit;
extern const void* g_accumulatorMask;

// the per-thread scratch heap, set up on first use like every engine allocation
static ScrapHeap* GetScrapHeap()
{
    if (g_memoryManagerGuard != 2) {
        InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
    }
    return g_memoryManager.GetThreadScrapHeap(0);
}

// a vector shorter than the engine's threshold becomes zero instead of dividing by a tiny length
static void UnitizeLocal(NiPoint3& a_vector)
{
    float length = sqrtf(a_vector.x * a_vector.x + a_vector.y * a_vector.y + a_vector.z * a_vector.z);
    if (length > 0.000001f) {
        float scale = 1.0f / length;
        a_vector.x = a_vector.x * scale;
        a_vector.y = a_vector.y * scale;
        a_vector.z = a_vector.z * scale;
    } else {
        a_vector.x = 0.0f;
        a_vector.y = 0.0f;
        a_vector.z = 0.0f;
    }
}

// ProjectedPoint: GUESS(low); the three outputs of a screen projection, zero until written
struct ProjectedPoint
{
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
};

static NiPoint3 Cross(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    return NiPoint3(a_lhs.y * a_rhs.z - a_lhs.z * a_rhs.y, a_lhs.z * a_rhs.x - a_lhs.x * a_rhs.z, a_lhs.x * a_rhs.y - a_lhs.y * a_rhs.x);
}

// the four corners of the camera frustum cut at one distance: right-up, left-up, right-down, left-down
// forced inline: the engine expands this at each of its three uses instead of calling it
__forceinline static void BuildSectionCorners(NiPoint3* a_corners, float a_distance, const NiPoint3& a_forward, const NiPoint3& a_up, const NiPoint3& a_right)
{
    NiPoint3 centre(a_forward.x * a_distance, a_forward.y * a_distance, a_forward.z * a_distance);
    NiPoint3 up(a_up.x * a_distance, a_up.y * a_distance, a_up.z * a_distance);
    NiPoint3 right(a_right.x * a_distance, a_right.y * a_distance, a_right.z * a_distance);
    a_corners[0] = NiPoint3(right.x + up.x + centre.x, right.y + up.y + centre.y, right.z + up.z + centre.z);
    a_corners[1] = NiPoint3(-right.x + up.x + centre.x, -right.y + up.y + centre.y, -right.z + up.z + centre.z);
    a_corners[2] = NiPoint3(right.x - up.x + centre.x, right.y - up.y + centre.y, right.z - up.z + centre.z);
    a_corners[3] = NiPoint3(-right.x - up.x + centre.x, -right.y - up.y + centre.y, -right.z - up.z + centre.z);
}

// the position along an axis rounded down to a whole number of cells
static float SnapToCell(const NiPoint3& a_axis, const NiPoint3& a_position, float a_cell, float a_inverseCell)
{
    return floorf((a_axis.x * a_position.x + a_axis.y * a_position.y + a_axis.z * a_position.z) * a_inverseCell) * a_cell;
}

static void StorePlane(NiPlane& a_dest, const PlaneValue* a_plane)
{
    a_dest.v[0] = a_plane->v[0];
    a_dest.v[1] = a_plane->v[1];
    a_dest.v[2] = a_plane->v[2];
    a_dest.v[3] = a_plane->v[3];
}

// UpdateCamera: CRASHLOGGER_PDB(59818@2026.10.24)
bool BSShadowDirectionalLight::UpdateCamera(NiCamera* a_camera)
{
    if (light->flags & 1) {
        return true;
    }

    NiFrustum frustum = a_camera->frustum;
    float farLimit = g_activeShadowDistance < frustum.farPlane ? g_activeShadowDistance : frustum.farPlane;

    // the camera axes are the columns of its world rotation
    NiMatrix3 cameraRotation = a_camera->world;
    NiPoint3 forward(cameraRotation.entry[0], cameraRotation.entry[3], cameraRotation.entry[6]);
    NiPoint3 up(cameraRotation.entry[1], cameraRotation.entry[4], cameraRotation.entry[7]);
    NiPoint3 right(cameraRotation.entry[2], cameraRotation.entry[5], cameraRotation.entry[8]);
    if (!frustum.ortho) {
        up.x *= frustum.top;
        up.y *= frustum.top;
        up.z *= frustum.top;
        right.x *= frustum.right;
        right.y *= frustum.right;
        right.z *= frustum.right;
    }

    NiMatrix3 lightRotation = light->world;
    NiPoint3 sunDir(lightRotation.entry[0], lightRotation.entry[3], lightRotation.entry[6]);
    sunDirection.Unitize();

    float dx = a_camera->worldPosition.x - a_camera->previousPosition.x;
    float dy = a_camera->worldPosition.y - a_camera->previousPosition.y;
    float dz = a_camera->worldPosition.z - a_camera->previousPosition.z;
    float moved = sqrtf(dx * dx + dy * dy + dz * dz);
    std::int32_t previousMoved = sunDirectionMode;
    sunDirectionMode = moved > 0.01f;
    if (g_sunTimerMode) {
        bool timerExpired = sunDirectionTime > 1.0f;
        if (timerExpired || sunDirectionMode == 1) {
            // a new target direction: take it at once and restart the timer
            UnitizeLocal(sunDir);
            sunDirection = sunDir;
            sunDirectionTime = 0.0f;
        } else {
            float duration = fSunShadowUpdateTime > 0.000001f ? fSunShadowUpdateTime : 0.000001f;
            sunDirectionTime = g_realDeltaTime / duration + sunDirectionTime;
            sunDir = sunDirection;
        }
    } else {
        UpdateSunDirectionBlend(&sunDir, previousMoved);
    }

    // light camera axes: right = sun x up, up = right x sun; each is built as the opposite cross product and negated
    NiPoint3 sunRight = Cross(g_upAxis, sunDir);
    UnitizeLocal(sunRight);
    sunRight = NiPoint3(-sunRight.x, -sunRight.y, -sunRight.z);
    NiPoint3 sunUp = Cross(sunDir, sunRight);
    UnitizeLocal(sunUp);
    sunUp = NiPoint3(-sunUp.x, -sunUp.y, -sunUp.z);
    ProjectedPoint screenPoints[8];
    NiMatrix3 rotation;
    rotation.entry[0] = sunDir.x;
    rotation.entry[3] = sunDir.y;
    rotation.entry[6] = sunDir.z;
    rotation.entry[1] = sunUp.x;
    rotation.entry[4] = sunUp.y;
    rotation.entry[7] = sunUp.z;
    rotation.entry[2] = sunRight.x;
    rotation.entry[5] = sunRight.y;
    rotation.entry[8] = sunRight.z;

    // the camera frustum corners at the far limit and at the near plane, relative to the camera
    NiPoint3 corners[8];
    BuildSectionCorners(&corners[0], farLimit, forward, up, right);
    BuildSectionCorners(&corners[4], frustum.nearPlane, forward, up, right);

    NiPoint3 cameraPosition = a_camera->worldPosition;
    cascadeCamera->worldTranslate = NiPoint3(cameraPosition.x - sunDir.x * 15000.0f, cameraPosition.y - sunDir.y * 15000.0f, cameraPosition.z - sunDir.z * 15000.0f);
    cascadeCamera->worldRotate = rotation;
    NiFrustum window(0.0f, 1.0f, 1.0f, 0.0f, 10.0f, 15000.0f, true);
    cascadeCamera->SetFrustum(window);
    NiViewport fullPort;
    fullPort.left = 0.0f;
    fullPort.right = 1.0f;
    fullPort.top = 1.0f;
    fullPort.bottom = 0.0f;
    cascadeCamera->port = fullPort;
    UpdateTimeFlags cameraUpdate;
    cameraUpdate.time = 0.0f;
    cameraUpdate.flags = 0;
    cascadeCamera->UpdateObjectUpwards(&cameraUpdate);

    // cull planes of the whole camera frustum seen from the sun
    ScrapHeap* heap = GetScrapHeap();
    ScreenPoint* points = static_cast<ScreenPoint*>(heap->Allocate(8 * sizeof(ScreenPoint), 8));
    float maxX = -FLT_MAX;
    float maxY = -FLT_MAX;
    float maxZ = -FLT_MAX;
    std::uint32_t farthest;
    for (std::uint32_t i = 0; i < 8; ++i) {
        NiPoint3 world(cameraPosition.x + corners[i].x, cameraPosition.y + corners[i].y, cameraPosition.z + corners[i].z);
        NiPoint3 screen = g_screenPointInit;
        cascadeCamera->WorldPtToScreenPt3(world, screen.x, screen.y, screen.z, 0.00001f);
        points[i].x = static_cast<std::int32_t>(ceilf(screen.x));
        points[i].y = static_cast<std::int32_t>(ceilf(screen.y));
        if (screen.x > maxX) {
            maxX = screen.x;
        }
        if (screen.y > maxY) {
            maxY = screen.y;
        }
        if (screen.z > maxZ) {
            farthest = i;
            maxZ = screen.z;
        }
    }
    std::uint32_t* hull = static_cast<std::uint32_t*>(heap->Allocate(8 * sizeof(std::uint32_t), 8));
    std::uint32_t hullCount = 0;
    ConvexHull2D(heap, 8, points, &hullCount, hull);
    NiFrustumPlanes planes;
    BuildCascadeCameraCullingPlanes(planes, corners, hull, hullCount, sunDir, cameraPosition, farthest);
    for (std::uint32_t i = 0; i < cullingProcesses.iSize; ++i) {
        cullingProcesses[i]->planes = planes;
        cullingProcesses[i]->unk11F = true;
    }
    heap->Deallocate(points);
    heap->Deallocate(hull);

    // split distances: the log-uniform blend of the camera range, widened by the overlap
    std::uint32_t resolution = g_shadowMapResolution;
    float fractions[3];
    fractions[0] = fShadowDistance / static_cast<float>(shadowMapCount);
    float firstSlice = fFirstSliceDistance > 500.0f ? fFirstSliceDistance : 500.0f;
    fractions[0] = (fractions[0] < firstSlice ? fractions[0] : firstSlice) / fShadowDistance;
    for (std::uint32_t i = 1; i < shadowMapCount; ++i) {
        fractions[i] = fractions[0] + (1.0f - fractions[0]) * static_cast<float>(i) / static_cast<float>(shadowMapCount - 1);
    }

    NiViewport slicePort;
    slicePort.left = 0.0f;
    slicePort.right = 1.0f;
    slicePort.top = 1.0f;
    slicePort.bottom = 0.0f;
    float resolutionSize = static_cast<float>(resolution);
    float inverseResolution = 1.0f / resolutionSize;
    float nearDistance = frustum.nearPlane;
    for (std::uint32_t i = 0; i < shadowMapCount; ++i) {
        float logSplit = powf(farLimit / frustum.nearPlane, fractions[i]) * frustum.nearPlane;
        float uniformSplit = (farLimit - frustum.nearPlane) * fractions[i] + frustum.nearPlane;
        startSplitDistances[i] = nearDistance;
        endSplitDistances[i] = (uniformSplit + logSplit) * 0.5f + fSplitOverlap;

        if (!shadowmapDescriptors[i].camera) {
            MemoryContextScope scope(0x1D);
            shadowmapDescriptors[i].camera = new NiCamera;
        }
        UpdateTimeFlags update;
        update.time = 0.0f;
        update.flags = 0;
        shadowmapDescriptors[i].camera->worldRotate = rotation;
        shadowmapDescriptors[i].camera->UpdateWorldData(&update);

        // the cascade camera now holds the world axes of the sun
        NiCamera* cascade = shadowmapDescriptors[i].camera;
        NiPoint3 sliceRight(cascade->world.entry[2], cascade->world.entry[5], cascade->world.entry[8]);
        NiPoint3 sliceUp(cascade->world.entry[1], cascade->world.entry[4], cascade->world.entry[7]);
        NiPoint3 sliceForward(cascade->world.entry[0], cascade->world.entry[3], cascade->world.entry[6]);

        // the clip planes of the slice: the near plane at its start and the far plane at its end
        NiPoint3 startPoint(startSplitDistances[i] * forward.x + a_camera->worldPosition.x, startSplitDistances[i] * forward.y + a_camera->worldPosition.y, startSplitDistances[i] * forward.z + a_camera->worldPosition.z);
        PlaneValue startPlane;
        StorePlane(shadowmapDescriptors[i].clipPlanes[0], MakePlaneFromNormalAndPoint(&startPlane, forward, startPoint));
        NiPoint3 endPoint(endSplitDistances[i] * forward.x + a_camera->worldPosition.x, endSplitDistances[i] * forward.y + a_camera->worldPosition.y, endSplitDistances[i] * forward.z + a_camera->worldPosition.z);
        NiPoint3 backward(-forward.x, -forward.y, -forward.z);
        PlaneValue endPlane;
        StorePlane(shadowmapDescriptors[i].clipPlanes[1], MakePlaneFromNormalAndPoint(&endPlane, backward, endPoint));

        // the previous slice end is this slice's start
        memcpy(&corners[0], &corners[4], 4 * sizeof(NiPoint3));
        float end = endSplitDistances[i];
        NiPoint3 sliceCentre(forward.x * end, forward.y * end, forward.z * end);
        NiPoint3 negRight(-right.x, -right.y, -right.z);
        corners[4] = NiPoint3((right.x + up.x) * end + sliceCentre.x, (right.y + up.y) * end + sliceCentre.y, (right.z + up.z) * end + sliceCentre.z);
        corners[5] = NiPoint3((up.x + negRight.x) * end + sliceCentre.x, (up.y + negRight.y) * end + sliceCentre.y, (up.z + negRight.z) * end + sliceCentre.z);
        corners[6] = NiPoint3(right.x * end - up.x * end + sliceCentre.x, right.y * end - up.y * end + sliceCentre.y, right.z * end - up.z * end + sliceCentre.z);
        corners[7] = NiPoint3(negRight.x * end - up.x * end + sliceCentre.x, negRight.y * end - up.y * end + sliceCentre.y, negRight.z * end - up.z * end + sliceCentre.z);

        // anchor the light camera on a grid of the cell size so the shadow does not crawl with the player
        float unitsPerTexel = shadowmapDescriptors[i].unkCC;
        const NiPoint3& cameraWorld = a_camera->worldPosition;
        float rightSnap;
        float upSnap;
        float forwardSnap;
        if (unitsPerTexel < 1.0f) {
            float count = static_cast<float>(static_cast<std::uint32_t>(1.0f / unitsPerTexel));
            float cell = 1.0f / count;
            rightSnap = SnapToCell(sliceRight, cameraWorld, cell, count);
            upSnap = SnapToCell(sliceUp, cameraWorld, cell, count);
            forwardSnap = SnapToCell(sliceForward, cameraWorld, cell, count);
        } else {
            float cell = static_cast<float>(static_cast<std::uint32_t>(unitsPerTexel));
            float inverseCell = 1.0f / cell;
            rightSnap = SnapToCell(sliceRight, cameraWorld, cell, inverseCell);
            upSnap = SnapToCell(sliceUp, cameraWorld, cell, inverseCell);
            forwardSnap = SnapToCell(sliceForward, cameraWorld, cell, inverseCell);
        }
        NiPoint3 anchor(sliceRight.x * rightSnap + sliceUp.x * upSnap + sliceForward.x * forwardSnap,
                        sliceRight.y * rightSnap + sliceUp.y * upSnap + sliceForward.y * forwardSnap,
                        sliceRight.z * rightSnap + sliceUp.z * upSnap + sliceForward.z * forwardSnap);
        shadowmapDescriptors[i].camera->worldTranslate = NiPoint3(anchor.x - sliceForward.x * 15000.0f, anchor.y - sliceForward.y * 15000.0f, anchor.z - sliceForward.z * 15000.0f);
        shadowmapDescriptors[i].camera->worldRotate = rotation;
        NiFrustum placeholder(0.0f, 1.0f, 1.0f, 0.0f, 10.0f, 15000.0f, true);
        shadowmapDescriptors[i].camera->SetFrustum(placeholder);
        shadowmapDescriptors[i].camera->port = slicePort;
        shadowmapDescriptors[i].camera->UpdateObjectUpwards(&update);

        // fit the orthographic window to the slice corners seen through the placeholder camera
        ScrapHeap* sliceHeap = GetScrapHeap();
        ScreenPoint* slicePoints = static_cast<ScreenPoint*>(sliceHeap->Allocate(8 * sizeof(ScreenPoint), 8));
        float minX = FLT_MAX;
        float minY = FLT_MAX;
        float minZ = FLT_MAX;
        float windowMaxX = -FLT_MAX;
        float windowMaxY = -FLT_MAX;
        float windowMaxZ = -FLT_MAX;
        for (std::uint32_t k = 0; k < 8; ++k) {
            NiPoint3 world(anchor.x + corners[k].x, anchor.y + corners[k].y, anchor.z + corners[k].z);
            shadowmapDescriptors[i].camera->WorldPtToScreenPt3(world, screenPoints[k].x, screenPoints[k].y, screenPoints[k].z, 0.00001f);
            slicePoints[k].x = static_cast<std::int32_t>(ceilf(screenPoints[k].x));
            slicePoints[k].y = static_cast<std::int32_t>(ceilf(screenPoints[k].y));
            minX = screenPoints[k].x < minX ? screenPoints[k].x : minX;
            minY = screenPoints[k].y < minY ? screenPoints[k].y : minY;
            minZ = screenPoints[k].z < minZ ? screenPoints[k].z : minZ;
            windowMaxX = screenPoints[k].x > windowMaxX ? screenPoints[k].x : windowMaxX;
            windowMaxY = screenPoints[k].y > windowMaxY ? screenPoints[k].y : windowMaxY;
            farthest = screenPoints[k].z > windowMaxZ ? k : farthest;
            windowMaxZ = screenPoints[k].z > windowMaxZ ? screenPoints[k].z : windowMaxZ;
        }
        std::uint32_t* sliceHull = static_cast<std::uint32_t*>(sliceHeap->Allocate(8 * sizeof(std::uint32_t), 8));
        std::uint32_t sliceHullCount = 0;
        ConvexHull2D(sliceHeap, 8, slicePoints, &sliceHullCount, sliceHull);
        NiFrustumPlanes slicePlanes;
        BuildCascadeCameraCullingPlanes(slicePlanes, corners, sliceHull, sliceHullCount, sliceForward, anchor, farthest);
        shadowmapDescriptors[i].cullingProcess->planes = slicePlanes;
        shadowmapDescriptors[i].cullingProcess->unk11F = true;
        sliceHeap->Deallocate(slicePoints);
        sliceHeap->Deallocate(sliceHull);

        // depth range of the window with a margin on both sides
        windowMaxZ = windowMaxZ * 14980.0f + 20.0f;
        minZ = minZ * 14980.0f - 20.0f;
        shadowmapDescriptors[i].unkD0 = 0;
        shadowmapDescriptors[i].unkD4 = resolution;
        shadowmapDescriptors[i].unkDC = 0;
        shadowmapDescriptors[i].unkD8 = resolution;
        if (!bDirShadowMapFullViewPort) {
            bool zoomedOut = false;
            std::uint16_t width = static_cast<std::uint16_t>(static_cast<std::int32_t>(floorf(windowMaxX - minX)));
            std::uint16_t height = static_cast<std::uint16_t>(static_cast<std::int32_t>(floorf(windowMaxY - minY)));
            std::uint16_t extent = width > height ? width : height;
            float extentSize = static_cast<float>(extent);
            if (extentSize > resolutionSize * shadowmapDescriptors[i].unkCC) {
                float scaled = extentSize * inverseResolution;
                shadowmapDescriptors[i].unkCC = ceilf(scaled);
                if (shadowmapDescriptors[i].unkCC == 1.0f && scaled < 0.5f) {
                    shadowmapDescriptors[i].unkCC = 1.0f / floorf(resolutionSize / extentSize);
                }
            } else if (extentSize * inverseResolution < 1.0f) {
                shadowmapDescriptors[i].unkCC = floorf(resolutionSize / extentSize);
                zoomedOut = true;
            }
            float cell = static_cast<float>(static_cast<std::uint32_t>(shadowmapDescriptors[i].unkCC));
            float inverseCell = 1.0f / cell;
            if (zoomedOut) {
                windowMaxX = ceilf(windowMaxX * cell) * inverseCell;
                minX = floorf(minX * cell) * inverseCell;
                windowMaxY = ceilf(windowMaxY * cell) * inverseCell;
                minY = floorf(minY * cell) * inverseCell;
            } else {
                windowMaxX = ceilf(windowMaxX * inverseCell) * cell;
                minX = floorf(minX * inverseCell) * cell;
                windowMaxY = ceilf(windowMaxY * inverseCell) * cell;
                minY = floorf(minY * inverseCell) * cell;
            }
            std::uint16_t newWidth = static_cast<std::uint16_t>(static_cast<std::int32_t>(floorf(windowMaxX - minX)));
            std::uint16_t newHeight = static_cast<std::uint16_t>(static_cast<std::int32_t>(floorf(windowMaxY - minY)));
            if (zoomedOut) {
                shadowmapDescriptors[i].unkD4 = static_cast<std::uint16_t>(static_cast<std::int32_t>(ceilf(static_cast<float>(newWidth) * cell)));
                shadowmapDescriptors[i].unkD8 = static_cast<std::uint16_t>(static_cast<std::int32_t>(ceilf(static_cast<float>(newHeight) * cell))) + shadowmapDescriptors[i].unkDC;
            } else {
                shadowmapDescriptors[i].unkD4 = static_cast<std::uint16_t>(static_cast<std::int32_t>(ceilf(static_cast<float>(newWidth) * inverseCell)));
                shadowmapDescriptors[i].unkD8 = static_cast<std::uint16_t>(static_cast<std::int32_t>(ceilf(static_cast<float>(newHeight) * inverseCell))) + shadowmapDescriptors[i].unkDC;
            }
        }

        NiFrustum fitted(minX, windowMaxX, windowMaxY, minY, minZ, windowMaxZ, true);
        shadowmapDescriptors[i].camera->SetFrustum(fitted);
        NiViewport port;
        port.left = 0.0f;
        float right = static_cast<float>(shadowmapDescriptors[i].unkD4) * inverseResolution;
        port.right = right > 1.0f ? 1.0f : right;
        port.bottom = static_cast<float>(shadowmapDescriptors[i].unkDC) * inverseResolution;
        float top = static_cast<float>(shadowmapDescriptors[i].unkD8) * inverseResolution;
        port.top = top > 1.0f ? 1.0f : top;
        shadowmapDescriptors[i].camera->port = port;
        shadowmapDescriptors[i].camera->UpdateObjectUpwards(&update);

        if (!shadowmapDescriptors[i].shaderAccumulator) {
            MemoryContextScope scope(0x1D);
            shadowmapDescriptors[i].shaderAccumulator = new BSShaderAccumulator(0x63);
            shadowmapDescriptors[i].shaderAccumulator->unk150 = 0xE;
            shadowmapDescriptors[i].shaderAccumulator->unk12C = false;
            shadowmapDescriptors[i].shaderAccumulator->unk12D = true;
        }
        shadowmapDescriptors[i].shaderAccumulator->unk148 = g_accumulatorMask;
        nearDistance = endSplitDistances[i] - fSplitOverlap * 2.0f;
    }

    unk0D0 = 0;
    return true;
}
