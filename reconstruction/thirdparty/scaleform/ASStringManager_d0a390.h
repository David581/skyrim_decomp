// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::GFx::ASStringManager, Scaleform::GFx::ASStringNode, FreeChunk: STANDIN GUESS(low)
// ScaleformGlobalHeap: STANDIN GUESS(low)
// Scaleform::GFx::ASStringManager::FreeStringNode: CRASHLOGGER_PDB(59818@2026.10.24)
// ASStringNode::pData, ASStringNode::pNextFree, ASStringNode::hashFlags, ASStringNode::size, ASStringNode::unk10, FreeChunk::pNext, ASStringManager::unk00, ASStringManager::pFreeNodes, ASStringManager::unk28, ASStringManager::pFreeChunks, ScaleformGlobalHeap::Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Alloc, Realloc, Free, GlobalHeapSlot3275ae0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// The shared allocator interface; only the used slots are named.
struct ScaleformGlobalHeap
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t size, std::uint32_t flags);
    virtual void* Realloc(void* block, std::size_t size);
    virtual void Free(void* block);
};

extern ScaleformGlobalHeap* GlobalHeapSlot3275ae0;

namespace Scaleform {
namespace GFx {

struct FreeChunk
{
    FreeChunk* pNext;
};

struct ASStringNode
{
    FreeChunk*    pData;
    ASStringNode* pNextFree;
    std::uint8_t  unk10[4];
    std::uint32_t hashFlags;
    std::uint32_t size;
};
static_assert(offsetof(ASStringNode, pNextFree) == 0x08, "pNextFree sits at 0x08");
static_assert(offsetof(ASStringNode, hashFlags) == 0x14, "hashFlags sits at 0x14");
static_assert(offsetof(ASStringNode, size) == 0x18, "size sits at 0x18");

class ASStringManager
{
public:
    // Releases a node's text buffer to the small-block list or the heap and returns the node to the free node list.
    void FreeStringNode(ASStringNode* node);  // compared: 0xd0a390

    std::uint8_t  unk00[0x20];
    ASStringNode* pFreeNodes;
    std::uint8_t  unk28[8];
    FreeChunk*    pFreeChunks;
};
static_assert(offsetof(ASStringManager, pFreeNodes) == 0x20, "pFreeNodes sits at 0x20");
static_assert(offsetof(ASStringManager, pFreeChunks) == 0x30, "pFreeChunks sits at 0x30");

}  // namespace GFx
}  // namespace Scaleform
