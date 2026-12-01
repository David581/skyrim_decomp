// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations; GeometryGroup::~GeometryGroup matches FNV sibling (CC0-1.0).
// Adapted bodies: BSBatchRenderer::GeometryGroup::~GeometryGroup (sibling CC0-1.0, cited in .cpp).
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, ClearAllRenderPasses, GeometryGroup, batchRenderer, geometryGroups, alphaGroup, renderPass, renderPassMap, activePassIndexList, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GeometryGroup::~GeometryGroup: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// RenderPassArrayAllocator, RenderPassArrayBase, RenderPassArray, RenderPassMap, PassIndexList, PassIndexNode, Deallocate, data, size, pass, next, g_memoryContext, renderMemoryContext: GUESS(low)
#pragma once

#include <cstddef>

class BSBatchRenderer;

class RenderPassArrayAllocator
{
public:
    ~RenderPassArrayAllocator();
    void Deallocate();

    void* data;
    unsigned int capacity;
};

class RenderPassArrayBase
{
public:
    ~RenderPassArrayBase();

    unsigned int size;
};

class RenderPassArray : public RenderPassArrayAllocator, public RenderPassArrayBase
{
public:
    ~RenderPassArray()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};

static_assert(offsetof(RenderPassArray, data) == 0x00, "RenderPassArray::data offset");
static_assert(offsetof(RenderPassArray, size) == 0x10, "RenderPassArray::size offset");
static_assert(sizeof(RenderPassArray) == 0x18, "RenderPassArray size");

class RenderPassMap
{
public:
    ~RenderPassMap();

    unsigned char unrecovered000[0x28];
};

static_assert(sizeof(RenderPassMap) == 0x28, "RenderPassMap size");

struct PassIndexNode
{
    ~PassIndexNode();

    unsigned int pass;
    PassIndexNode* next;
};

static_assert(sizeof(PassIndexNode) == 0x10, "PassIndexNode size");

struct PassIndexList
{
    ~PassIndexList()
    {
        PassIndexNode* node = next;
        while (node) {
            PassIndexNode* following = node->next;
            node->next = nullptr;
            delete next;
            next = following;
            node = following;
        }
        pass = 0;
    }

    unsigned int pass;
    PassIndexNode* next;
};

static_assert(sizeof(PassIndexList) == 0x10, "PassIndexList size");

class BSBatchRenderer
{
public:
    struct GeometryGroup
    {
        ~GeometryGroup();

        BSBatchRenderer* batchRenderer;
        unsigned char unrecovered008[0x20];
    };

    virtual ~BSBatchRenderer();
    void ClearAllRenderPasses(unsigned int flags);

    RenderPassArray renderPass;
    unsigned char unrecovered020[8];
    RenderPassMap renderPassMap;
    unsigned char unrecovered050[8];
    PassIndexList activePassIndexList;
    unsigned char unrecovered068[8];
    GeometryGroup* geometryGroups[16];
    GeometryGroup* alphaGroup;
};

static_assert(sizeof(BSBatchRenderer::GeometryGroup) == 0x28, "GeometryGroup size");
static_assert(offsetof(BSBatchRenderer, renderPass) == 0x08, "BSBatchRenderer::renderPass offset");
static_assert(offsetof(BSBatchRenderer, renderPassMap) == 0x28, "BSBatchRenderer::renderPassMap offset");
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "BSBatchRenderer::activePassIndexList offset");
static_assert(offsetof(BSBatchRenderer, geometryGroups) == 0x70, "BSBatchRenderer::geometryGroups offset");
static_assert(offsetof(BSBatchRenderer, alphaGroup) == 0xF0, "BSBatchRenderer::alphaGroup offset");

extern __declspec(thread) unsigned int g_memoryContext;
