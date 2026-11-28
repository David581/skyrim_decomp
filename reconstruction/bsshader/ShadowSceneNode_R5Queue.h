// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the declarations come from ShadowSceneNode_Pool.h
// ShadowSceneNode_R5Queue: GUESS(low); the unit name only, the classes live in ShadowSceneNode_Pool.h
// BSScrapArrayAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// ScrapArray: GUESS(low); an array on the scrap heap, standing in for the engine's template
#pragma once

class ShadowSceneNode_R5Queue
{
};

#include "ShadowSceneNode_Pool.h"

struct ScrapHeap;

class BSScrapArrayAllocator
{
public:
    void Deallocate();

    ScrapHeap* allocator;  // 00
    void* buffer;  // 08
    std::uint32_t capacity;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

template <class T, class A>
class ScrapArray : public A, public BSTArrayBase
{
public:
    ~ScrapArray()
    {
        if (A::buffer) {
            A::Deallocate();
            this->iSize = 0;
        }
    }
};

// ShadowSceneNode_SetShadowCasterLightArrayEntry: CRASHLOGGER_PDB(59818@2026.10.24)
void ShadowSceneNode_SetShadowCasterLightArrayEntry(ShadowSceneNode* a_node, BSShadowLight* a_light, std::uint32_t a_start, std::uint32_t a_count);
