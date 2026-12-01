// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// BSBatchRenderer, GeometryGroup, AutoMemContext, activePassIndexList, geometryGroups: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderPassList, BSTArrayAllocator, BSTArraySize, PassGroupArray, PassMap, PassIndexNode, PassIndexList, ClearPasses, alphaGeometryGroup, memoryContext, previous, unrecovered008, unrecovered050, unrecovered068, unrecovered0F8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t memoryContext;

struct RenderPassList {
    virtual ~RenderPassList();
};

struct GeometryGroup {
    RenderPassList* passList;
    std::uint8_t unrecovered008[0x20];
};
static_assert(sizeof(GeometryGroup) == 0x28, "GeometryGroup size");

struct BSTArrayAllocator {
    ~BSTArrayAllocator();
    void DestroyElements();
    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(BSTArrayAllocator) == 0x10, "BSTArrayAllocator size");

struct BSTArraySize {
    ~BSTArraySize();
    std::uint32_t size;
    std::uint32_t unk04;
};
static_assert(sizeof(BSTArraySize) == 0x8, "BSTArraySize size");

struct PassGroupArray : BSTArrayAllocator, BSTArraySize {
    ~PassGroupArray()
    {
        if (data) {
            DestroyElements();
            size = 0;
        }
    }
};
static_assert(sizeof(PassGroupArray) == 0x18, "PassGroupArray size");

struct PassMap {
    ~PassMap();
    std::uint8_t unrecovered000[0x28];
};
static_assert(sizeof(PassMap) == 0x28, "PassMap size");

struct PassIndexNode {
    ~PassIndexNode();
    std::uint32_t item;
    std::uint32_t unk04;
    PassIndexNode* next;
};
static_assert(sizeof(PassIndexNode) == 0x10, "PassIndexNode size");

struct PassIndexList {
    std::uint32_t item;
    std::uint32_t unk04;
    PassIndexNode* next;

    // hot path: small intrusive list destructor inlined into owning renderer
    __forceinline ~PassIndexList()
    {
        while (next) {
            PassIndexNode* remaining = next->next;
            next->next = nullptr;
            delete next;
            next = remaining;
        }
        item = 0;
    }
};
static_assert(sizeof(PassIndexList) == 0x10, "PassIndexList size");

class BSBatchRenderer {
public:
    BSBatchRenderer();
    virtual ~BSBatchRenderer();

    void ClearPasses(bool flag);

    PassGroupArray passGroups;
    std::uint8_t unrecovered020[0x8];
    PassMap passMap;
    std::uint8_t unrecovered050[0x8];
    PassIndexList activePassIndexList;
    std::uint8_t unrecovered068[0x8];
    GeometryGroup* geometryGroups[16];
    GeometryGroup* alphaGeometryGroup;
    std::uint8_t unrecovered0F8[0x10];
};
static_assert(offsetof(BSBatchRenderer, passGroups) == 0x08, "passGroups offset");
static_assert(offsetof(BSBatchRenderer, passMap) == 0x28, "passMap offset");
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "activePassIndexList offset");
static_assert(offsetof(BSBatchRenderer, geometryGroups) == 0x70, "geometryGroups offset");
static_assert(offsetof(BSBatchRenderer, alphaGeometryGroup) == 0xF0, "alphaGeometryGroup offset");
static_assert(sizeof(BSBatchRenderer) == 0x108, "BSBatchRenderer size");
