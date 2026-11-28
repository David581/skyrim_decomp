// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x155d270 BSShadowParabolicLight::RenderCascade
#include <xmmintrin.h>

#include "BSShadowParabolicLight_E5R.h"

// Renderer, RenderTargetManager, SetClearColors, UpdateRenderTargetsAndStates, SetDepthStencilRenderTarget, SetRenderTarget, RenderCameraView: CRASHLOGGER_PDB(59818@2026.10.24); the declarations are guesses from the call sites
// ProjectionBuilder, Matrix44, MultiplyMatrix, DepthRange, g_freeShadowmapSlots, targetSizes: GUESS(low); shapes measured from the listing
class Renderer
{
public:
    void SetClearColors(float a_red, float a_green, float a_blue, float a_alpha);
    void UpdateRenderTargetsAndStates(std::uint32_t a_arg);
    void SetClearColorFromArray();
};

struct RenderTargetSize
{
    std::uint32_t width;
    std::uint32_t height;
};

class RenderTargetManager
{
public:
    void SetDepthStencilRenderTarget(std::int32_t a_target, std::int32_t a_mode, std::uint32_t a_slot, bool a_flag);
    void SetRenderTarget(std::int32_t a_target, std::int32_t a_mode, std::int32_t a_slot, bool a_flag);

    std::uint8_t unknown00[0xCB0];
    RenderTargetSize targetSizes[1];
};

struct DepthRange
{
    float unk00;
    float minDepth;
    float maxDepth;
    float unk0C;
};

struct Matrix44
{
    __m128 row[4];
};

class ProjectionBuilder
{
public:
    void Build(const NiPoint3* a_position, const NiPoint3* a_right, const NiPoint3* a_up, const NiPoint3* a_direction, const NiFrustum* a_frustum, const DepthRange* a_range);
};

extern Renderer g_renderer;
extern RenderTargetManager g_renderTargets;
extern ProjectionBuilder g_projectionBuilder;
extern std::uint32_t g_freeShadowmapSlots;
extern const Matrix44 g_shadowViewBias;
extern const Matrix44 g_shadowProjectionBias;
Matrix44 __vectorcall MultiplyMatrix(Matrix44 a_lhs, const Matrix44* a_rhs);
void RenderCameraView(NiCamera* a_camera, BSShaderAccumulator* a_accumulator, std::uint32_t a_flags);

// RenderCascade: CRASHLOGGER_PDB(59818@2026.10.24)
void BSShadowParabolicLight::RenderCascade(ShadowmapDescriptor* a_descriptor, void* a_arg, std::uint32_t a_flags)
{
    NiPointer<NiRefCounted>* queued = static_cast<NiPointer<NiRefCounted>*>(tail.sceneAccumAllocator.QBuffer());
    if (queued) {
        std::uint32_t count = tail.sceneAccumCount.iSize;
        for (std::uint32_t i = 0; i < count; ++i) {
            queued->~NiPointer();
            ++queued;
        }
        tail.sceneAccumCount.iSize = 0;
    }
    std::uint32_t* counter = static_cast<std::uint32_t*>(a_arg);
    ++*counter;
    if (a_descriptor->renderTarget == -1) {
        a_descriptor->renderTarget = 4;
    }
    std::uint32_t slot = 0;
    if (g_freeShadowmapSlots) {
        std::uint32_t bit = 1;
        while (!(g_freeShadowmapSlots & bit)) {
            bit += bit;
            ++slot;
        }
        g_freeShadowmapSlots &= ~bit;
    }
    a_descriptor->shadowmapIndex = slot;
    g_renderer.SetClearColors(1.0f, 1.0f, 1.0f, 1.0f);
    if (a_descriptor->unkE8) {
        g_renderTargets.SetDepthStencilRenderTarget(a_descriptor->renderTarget, 1, a_descriptor->shadowmapIndex, false);
        g_renderTargets.SetRenderTarget(0, -1, 3, true);
    }
    g_renderer.UpdateRenderTargetsAndStates(0);
    RenderCameraView(a_descriptor->camera, a_descriptor->shaderAccumulator, a_flags | 0x400);
    g_renderer.SetClearColorFromArray();
    NiCamera* camera = a_descriptor->camera;
    DepthRange range;
    range.unk00 = 0.0f;
    range.minDepth = 1.0f;
    range.maxDepth = 1.0f;
    range.unk0C = 0.0f;
    NiFrustum frustum = camera->frustum;
    float bottom;
    float top;
    if (frustum.ortho && !Unk_07()) {
        const RenderTargetSize& size = g_renderTargets.targetSizes[a_descriptor->renderTarget];
        float scaleY = static_cast<float>(size.height) / static_cast<float>(a_descriptor->unkD8 - a_descriptor->unkDC);
        float span = scaleY * (frustum.top - frustum.bottom);
        bottom = frustum.bottom - static_cast<float>(a_descriptor->unkDC) * span / static_cast<float>(size.height);
        float scaleX = static_cast<float>(size.width) / static_cast<float>(a_descriptor->unkD4 - a_descriptor->unkD0);
        frustum.right = scaleX * (frustum.right - frustum.left) + frustum.left;
        top = bottom + span;
    } else {
        bottom = frustum.top;
        top = frustum.bottom;
    }
    frustum.bottom = top;
    frustum.top = bottom;
    NiPoint3 direction = { camera->worldRotate.entry[2], camera->worldRotate.entry[5], camera->worldRotate.entry[8] };
    NiPoint3 up = { camera->worldRotate.entry[1], camera->worldRotate.entry[4], camera->worldRotate.entry[7] };
    NiPoint3 right = { camera->worldRotate.entry[0], camera->worldRotate.entry[3], camera->worldRotate.entry[6] };
    g_projectionBuilder.Build(&camera->worldPosition, &right, &up, &direction, &frustum, &range);
    Matrix44 projection = g_shadowProjectionBias;
    Matrix44 view = g_shadowViewBias;
    if (frustum.ortho && !Unk_07()) {
        Matrix44 bias;
        bias.row[0].m128_f32[0] = 0.5f;
        bias.row[0].m128_f32[1] = 0.0f;
        bias.row[0].m128_f32[2] = 0.0f;
        bias.row[0].m128_f32[3] = 0.0f;
        bias.row[1].m128_f32[0] = 0.0f;
        bias.row[1].m128_f32[1] = 0.5f;
        bias.row[1].m128_f32[2] = 0.0f;
        bias.row[1].m128_f32[3] = 0.0f;
        bias.row[2].m128_f32[0] = 0.0f;
        bias.row[2].m128_f32[1] = 0.0f;
        bias.row[2].m128_f32[2] = 1.0f;
        bias.row[2].m128_f32[3] = 0.0f;
        bias.row[3].m128_f32[0] = 0.5f;
        bias.row[3].m128_f32[1] = 0.5f;
        bias.row[3].m128_f32[2] = 0.0f;
        bias.row[3].m128_f32[3] = 1.0f;
        projection = MultiplyMatrix(projection, &bias);
    }
    float directionShift = -(camera->worldPosition.x * camera->worldRotate.entry[2] + camera->worldPosition.y * camera->worldRotate.entry[5] + camera->worldPosition.z * camera->worldRotate.entry[8]);
    float upShift = -(camera->worldPosition.x * camera->worldRotate.entry[1] + camera->worldPosition.y * camera->worldRotate.entry[4] + camera->worldPosition.z * camera->worldRotate.entry[7]);
    float rightShift = -(camera->worldPosition.x * camera->worldRotate.entry[0] + camera->worldPosition.y * camera->worldRotate.entry[3] + camera->worldPosition.z * camera->worldRotate.entry[6]);
    view.row[3].m128_f32[0] = directionShift;
    view.row[3].m128_f32[1] = upShift;
    view.row[3].m128_f32[2] = rightShift;
    Matrix44 result = MultiplyMatrix(view, &projection);
    // the descriptor keeps its matrix as plain floats, so each row is stored unaligned
    _mm_storeu_ps(&a_descriptor->lightTransform[0], result.row[0]);
    // the descriptor keeps its matrix as plain floats, so each row is stored unaligned
    _mm_storeu_ps(&a_descriptor->lightTransform[4], result.row[1]);
    // the descriptor keeps its matrix as plain floats, so each row is stored unaligned
    _mm_storeu_ps(&a_descriptor->lightTransform[8], result.row[2]);
    // the descriptor keeps its matrix as plain floats, so each row is stored unaligned
    _mm_storeu_ps(&a_descriptor->lightTransform[12], result.row[3]);
}
