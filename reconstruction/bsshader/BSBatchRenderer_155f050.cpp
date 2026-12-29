// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; merged units of the same callees; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: BSGraphics::RendererShadowState::SetTexture follows the merged bsshader/Renderer_1008c40.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// kMaxParticles, kAlternateIndexHint, kInstanceConstantSlot, kLandLayers, kLandNormalSlot: GUESS(low)
// 0x155f050 BSBatchRenderer::DrawPass
// CI hash: 0x155f050 ?DrawPass@BSBatchRenderer@@SAXPEAUBSRenderPass@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSBatchRenderer_155f050.h"

#include <algorithm>

// Issues the draw calls for the geometry of the pass, in the way its type needs.
void BSBatchRenderer::DrawPass(BSRenderPass* a_pass)
{
    constexpr std::uint32_t kMaxParticles = 0x800;
    constexpr std::uint8_t  kAlternateIndexHint = 12;
    constexpr std::uint32_t kInstanceConstantSlot = 7;
    constexpr std::uint32_t kLandLayers = 6;
    constexpr std::uint32_t kLandNormalSlot = 7;

    BSGeometry* const shape = a_pass->geometry;
    switch (shape->type) {
    case BSGeometry::Type::kParticles: {
        NiParticles* const particles = static_cast<NiParticles*>(shape);
        const std::uint32_t count = std::min<std::uint32_t>(kMaxParticles, particles->particleData->GetActiveVertexCount());
        const std::uint64_t vertexSize = particles->GetDynamicVertexSize();
        if (count > 0) {
            BSGraphics::TriShape* const particleShape = g_renderer.GetParticleShape();
            std::uint32_t offset;
            void* const vertices = g_renderer.MapDynamicShapeBuffer(nullptr, particleShape, &offset, static_cast<std::uint32_t>(vertexSize * count * 4));
            if (vertices) {
                BuildParticleVertices(count, particles, vertices);
                g_renderer.UnmapDynamicBuffer(particleShape, &offset);
            }
            g_renderer.DrawIndexedTriangleListDynamicStreamFromShape(particleShape, &offset, 0, count * 2);
        }
        break;
    }
    case BSGeometry::Type::kStripParticles: {
        std::uint32_t vertexCount = 0;
        std::uint32_t indexCount = 0;
        BuildStripParticles(static_cast<NiParticles*>(shape), g_stripParticleVertices, g_stripParticleIndices, &vertexCount, &indexCount);
        if (vertexCount > 0 && indexCount > 0) {
            g_renderer.DrawStripParticles(g_stripParticleVertices, vertexCount, g_stripParticleIndices, indexCount);
        }
        break;
    }
    case BSGeometry::Type::kTriShape: {
        BSTriShape* const triShape = static_cast<BSTriShape*>(shape);
        g_renderer.DrawIndexedTriangleList(triShape->rendererData, 0, triShape->triangleCount);
        break;
    }
    case BSGeometry::Type::kLines: {
        BSTriShape* const lines = static_cast<BSTriShape*>(shape);
        g_renderer.DrawLines(lines->rendererData, lines->triangleCount);
        break;
    }
    case BSGeometry::Type::kDynamicTriShape: {
        BSDynamicTriShape* const dynamicShape = shape->AsDynamicTriShape();
        BSGraphics::TriShape* const data = dynamicShape->rendererData;
        if (dynamicShape->frameCount != g_graphicsState.frameCount) {
            dynamicShape->frameCount = g_graphicsState.frameCount;
            void* const vertices = g_renderer.MapDynamicShapeBuffer(dynamicShape, data, &dynamicShape->unk178, 0);
            const std::uint32_t size = dynamicShape->dataSize;
            CopyBytes(vertices, size, dynamicShape->LockGeometry(), size);
            dynamicShape->UnlockGeometry();
            g_renderer.UnmapDynamicBuffer(data, &dynamicShape->unk178);
        }
        g_renderer.DrawIndexedTriangleListDynamicStreamFromShape(data, &dynamicShape->unk178, 0, dynamicShape->triangleCount);
        break;
    }
    case BSGeometry::Type::kDynamicLines: {
        BSDynamicLines* const lines = static_cast<BSDynamicLines*>(shape);
        BSGraphics::TriShape* const data = lines->rendererData;
        void* const vertices = g_renderer.MapDynamicLineBuffer(data, 0);
        const std::uint32_t size = lines->dynamicDataSize;
        CopyBytes(vertices, size, lines->LockDynamicData(), size);
        g_renderer.UnmapDynamicLineBuffer(data);
        g_renderer.DrawDynamicLines(data, 0, lines->triangleCount);
        lines->UnlockDynamicData();
        break;
    }
    case BSGeometry::Type::kParticleShaderDynamicTriShape: {
        BSDynamicTriShape* const dynamicShape = shape->AsDynamicTriShape();
        const std::uint32_t vertexCount = dynamicShape->vertexCount;
        g_renderer.DrawParticleShaderDynamicTriShape(dynamicShape->LockGeometry(), vertexCount);
        dynamicShape->UnlockGeometry();
        break;
    }
    case BSGeometry::Type::kMeshLODTriShape: {
        BSMeshLODTriShape* const lodShape = static_cast<BSMeshLODTriShape*>(shape);
        const std::uint32_t triangles = lodShape->GetTriangleCountForLOD(lodShape->lodMode);
        if (triangles > 0) {
            BSGraphics::TriShape* const data = lodShape->rendererData;
            g_renderer.DrawIndexedTriangleList(data, lodShape->GetStartIndexForCurrentLOD(), triangles);
        }
        break;
    }
    case BSGeometry::Type::kLODMultiIndexTriShape: {
        BSLODMultiIndexTriShape* const lodShape = static_cast<BSLODMultiIndexTriShape*>(shape);
        if (a_pass->accumulationHint == kAlternateIndexHint) {
            BSGraphics::IndexBuffer* const indices = lodShape->altIndexBuffer;
            const std::uint32_t triangles = lodShape->GetTriangleCountForLOD(lodShape->lodMode, 1);
            BSGraphics::TriShape* const data = lodShape->rendererData;
            g_renderer.DrawIndexedTriangleListWithIndexBuffer(data, lodShape->GetStartIndexForSegment(1), triangles, indices);
        } else {
            const std::uint32_t triangles = lodShape->GetTriangleCountForLOD(lodShape->lodMode, 0);
            BSGraphics::TriShape* const data = lodShape->rendererData;
            g_renderer.DrawIndexedTriangleList(data, lodShape->GetStartIndexForSegment(0), triangles);
        }
        break;
    }
    case BSGeometry::Type::kMultiIndexTriShape: {
        BSMultiIndexTriShape* const multiShape = static_cast<BSMultiIndexTriShape*>(shape);
        if (a_pass->accumulationHint == kAlternateIndexHint) {
            g_renderer.DrawIndexedTriangleListWithIndexBuffer(multiShape->rendererData, 0, multiShape->altPrimCount, multiShape->altIndexBuffer);
        } else {
            g_renderer.DrawIndexedTriangleList(multiShape->rendererData, 0, multiShape->triangleCount);
        }
        break;
    }
    case BSGeometry::Type::kSubIndexTriShape: {
        BSSubIndexTriShape* const segmented = static_cast<BSSubIndexTriShape*>(shape);
        BSGraphics::TriShape* const data = segmented->rendererData;
        segmented->RecomputeSegmentData();
        if (g_ignoreSegments) {
            g_renderer.DrawIndexedTriangleList(data, 0, segmented->triangleCount);
        } else {
            const std::uint32_t count = segmented->GetSegmentCount();
            for (std::uint32_t i = 0; i < count; ++i) {
                if (segmented->segmentData[i].flags) {
                    g_renderer.DrawIndexedTriangleList(data, segmented->GetSegmentStart(i), segmented->GetSegmentTriangleCount(i));
                }
            }
        }
        break;
    }
    case BSGeometry::Type::kSubIndexLandTriShape: {
        BSSubIndexLandTriShape* const land = static_cast<BSSubIndexLandTriShape*>(shape);
        BSGraphics::TriShape* const data = land->rendererData;
        if (g_drawLandBaseOnly) {
            g_renderer.DrawIndexedTriangleList(data, land->GetSegmentStart(0), land->GetSegmentTriangleCount(0));
        } else {
            // Layers fall away from the last one down as the segments need fewer of them.
            std::uint32_t layerBit = 1u << (kLandLayers - 1);
            std::uint32_t layer = kLandLayers - 1;
            for (std::uint32_t i = land->GetSegmentCount() - 1; i >= 1; --i) {
                const std::uint32_t mask = land->GetSegmentTextureMask(i);
                while (!(mask & layerBit)) {
                    g_shadowState.SetTexture(layer, g_graphicsState.defaultTextureBlack->GetResourceView());
                    g_shadowState.SetTexture(layer + kLandNormalSlot, g_graphicsState.defaultTextureBlack->GetResourceView());
                    if (layer == 0) {
                        break;
                    }
                    layerBit >>= 1;
                    --layer;
                }
                if (land->segmentData[i].flags) {
                    g_renderer.DrawIndexedTriangleList(data, land->GetSegmentStart(i), land->GetSegmentTriangleCount(i));
                }
            }
        }
        break;
    }
    case BSGeometry::Type::kMultiStreamInstanceTriShape: {
        BSMultiStreamInstanceTriShape* const instanced = static_cast<BSMultiStreamInstanceTriShape*>(shape);
        const std::uint32_t groupCount = instanced->instanceGroups._size;
        const std::uint32_t triangles = instanced->triangleCount;
        for (std::uint32_t i = 0; i < groupCount; ++i) {
            InstanceGroup* const group = instanced->instanceGroups.QBuffer()[i];
            if (group && group->isVisible) {
                std::uint32_t* groupIndex = nullptr;
                BSGraphics::ConstantGroup* const constants = g_renderer.GetVertexConstantGroup(1, &groupIndex, kInstanceConstantSlot);
                *groupIndex = i;
                constants->Unmap();
                g_rendererContext->VSSetConstantBuffers(kInstanceConstantSlot, 1, &constants->buffer);
                g_renderer.DrawIndexedInstancedTriangles(instanced->rendererData, 0, triangles, group->instanceCount, instanced->vertexDesc, group->vertexBuffer);
            }
        }
        break;
    }
    }
}
