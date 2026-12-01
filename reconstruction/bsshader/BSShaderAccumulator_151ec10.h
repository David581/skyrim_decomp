// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, BSShaderProperty, BSRenderPass, BSGeometry, RenderPassArray, NiAlphaProperty, FinishAccumulatingAppendPasses, AppendPassToGeometryGroup, drawDecals, isShadowMapAccumulator, batchRenderer, renderMode, passEnum, accumulationHint, next, flags, lastAccumulatedFrameCount, alphaProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// head, alphaFlags, BSShaderProperty::GetRenderPasses: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PropertyMethods, BatchRendererMethods, preceding, methods, g_frameCount, RegisterPassGeometryGroup, unrecovered000, unrecovered008, unrecovered01D, unrecovered040, unrecovered12E, unrecovered138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSGeometry;
class BSShaderProperty;
class BSShaderAccumulator;
struct BSRenderPass;
struct BSBatchRenderer;

class NiAlphaProperty
{
public:
    unsigned char unrecovered000[0x30];
    unsigned short alphaFlags;
};
static_assert(offsetof(NiAlphaProperty, alphaFlags) == 0x30, "alphaFlags offset");

struct RenderPassArray
{
    BSRenderPass* head;
};

struct BSRenderPass
{
    unsigned char unrecovered000[0x18];
    unsigned int passEnum;
    unsigned char accumulationHint;
    unsigned char unrecovered01D[0xB];
    BSRenderPass* next;
};
static_assert(offsetof(BSRenderPass, passEnum) == 0x18, "passEnum offset");
static_assert(offsetof(BSRenderPass, accumulationHint) == 0x1C, "accumulationHint offset");
static_assert(offsetof(BSRenderPass, next) == 0x28, "next offset");

struct PropertyMethods
{
    void* preceding[43];
    RenderPassArray* (*GetRenderPasses)(BSShaderProperty*, BSGeometry*, unsigned int, BSShaderAccumulator*);
};

class BSShaderProperty
{
public:
    PropertyMethods* methods;
    unsigned char unrecovered008[0x30];
    std::uint64_t flags;
    unsigned char unrecovered040[0x40];
    unsigned int lastAccumulatedFrameCount;
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "flags offset");
static_assert(offsetof(BSShaderProperty, lastAccumulatedFrameCount) == 0x80, "lastAccumulatedFrameCount offset");

class BSGeometry
{
public:
    unsigned char unrecovered000[0x120];
    NiAlphaProperty* alphaProperty;
};
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "alphaProperty offset");

struct BatchRendererMethods
{
    void* preceding[2];
    void (*RegisterPassGeometryGroup)(BSBatchRenderer*, BSRenderPass*, unsigned int);
};

struct BSBatchRenderer
{
    BatchRendererMethods* methods;
    void AppendPassToGeometryGroup(BSRenderPass* pass, unsigned int group, bool flag);
};

class BSShaderAccumulator
{
public:
    unsigned char unrecovered000[0x12C];
    bool drawDecals;
    bool isShadowMapAccumulator;
    unsigned char unrecovered12E[0x2];
    BSBatchRenderer* batchRenderer;
    unsigned char unrecovered138[0x18];
    unsigned int renderMode;

    bool FinishAccumulatingAppendPasses(BSGeometry* geometry, BSShaderProperty* shaderProperty);
};
static_assert(offsetof(BSShaderAccumulator, drawDecals) == 0x12C, "drawDecals offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");
static_assert(offsetof(BSShaderAccumulator, renderMode) == 0x150, "renderMode offset");

extern unsigned int g_frameCount;
