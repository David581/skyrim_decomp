// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; the merged pass units).
// Code origin: original reconstruction from the pinned image listing; the shadow state follows the merged unit BSBatchRenderer_155ff40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, BSShaderProperty, BSGeometry, NiRTTI: EXE_RTTI
// BSShaderProperty::flags, kTwoSided, NiObject::GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSBatchRenderer::RenderAlphaSortedPasses, alphaGroup, GeometryGroup, passList, depth, count, PersistentPassList, head, tail: CRASHLOGGER_PDB(59818@2026.10.24)
// BSRenderPass, shaderProperty, geometry, passEnum, next, BSBatchRenderer::SetupAndDrawPass, BSGeometry::worldBound, NiBound, center, radius, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererShadowState, dirtyFlags, rasterCullMode, SetCullMode, FrontGeometry, PopFront, Function155df50, g_shadowState20cfc00: GUESS(low)
// g_alphaGroupCount36939d0, g_alphaGroups3693a00, g_depthBias17eab78, g_renderMode33d3db0, g_skippedPropertyRTTI33d4dc0, kSkippedRenderMode, kCullModeDirtyBit: GUESS(low)
// viewDirection, radiusScale, farDepth, drawFlags, pass, front, passDepth, more, property, skippedMode, skippedType, shape, mode: GUESS(low)
// Slot01, unk00, unknown08, unk18, unk1C, unk26, unk27, unk04, unkF4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiRTTI;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiBound
{
    NiPoint3 center;
    float radius;
};

struct BSShaderProperty
{
    enum : std::uint64_t
    {
        kTwoSided = 1ull << 36
    };

    virtual ~BSShaderProperty();
    virtual void Slot01();
    virtual const NiRTTI* GetRTTI() const;

    std::uint8_t unknown08[0x30];
    // 38
    std::uint64_t flags;
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "the property flags sit at 0x38");

class BSGeometry
{
public:
    std::uint8_t unk00[0xE4];
    // E4
    NiBound worldBound;
    std::uint8_t unkF4[0x34];
    // 128
    BSShaderProperty* shaderProperty;
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "the shader property sits at 0x128");

struct BSRenderPass
{
    void* unk00;
    BSShaderProperty* unk08;
    BSGeometry* geometry;
    std::uint32_t passEnum;
    std::uint8_t unk1C[0x14];
    // 30
    BSRenderPass* next;
};
static_assert(offsetof(BSRenderPass, next) == 0x30, "the pass link sits at 0x30");

struct PersistentPassList
{
    BSRenderPass* head;
    BSRenderPass* tail;
};

struct RendererShadowState
{
    std::uint32_t dirtyFlags;
    std::uint8_t unk04[0x98];
    // 9C
    std::uint32_t rasterCullMode;
};
static_assert(offsetof(RendererShadowState, rasterCullMode) == 0x9C, "cull mode at 0x9C");

extern RendererShadowState g_shadowState20cfc00;
extern const float g_depthBias17eab78;
extern std::uint32_t g_renderMode33d3db0;
extern const NiRTTI g_skippedPropertyRTTI33d4dc0;

class BSBatchRenderer
{
public:
    class GeometryGroup
    {
    public:
        void Function155df50(std::uint32_t drawFlags);

        // The geometry of the first pass still queued, if any.
        BSGeometry* FrontGeometry() const { return passList.head ? passList.head->geometry : nullptr; }

        void PopFront()
        {
            if (passList.head) {
                --count;
                passList.head = passList.head->next;
                if (!passList.head) {
                    passList.tail = nullptr;
                }
            }
        }

        BSBatchRenderer* unk00;
        PersistentPassList passList;
        std::uint64_t unk18;
        // 20
        float depth;
        std::uint16_t count;
        std::uint8_t unk26;
        std::uint8_t unk27;
    };

    enum : std::uint32_t
    {
        kSkippedRenderMode = 0x12
    };

    static void SetupAndDrawPass(BSRenderPass* pass, std::uint32_t technique, bool alpha, std::uint32_t flags);
    void RenderAlphaSortedPasses(NiPoint3* viewDirection, float radiusScale, float farDepth, std::uint32_t drawFlags);

    std::uint8_t unk00[0xF0];
    // F0
    GeometryGroup* alphaGroup;
};
static_assert(0x28 == sizeof(BSBatchRenderer::GeometryGroup), "a geometry group is 0x28 bytes");
static_assert(offsetof(BSBatchRenderer, alphaGroup) == 0xF0, "the alpha group sits at 0xF0");

// the pool counter is claimed with a locked exchange-add (0x1561650), so it is an interlocked counter
extern volatile std::uint32_t g_alphaGroupCount36939d0;
extern BSBatchRenderer::GeometryGroup g_alphaGroups3693a00[];
