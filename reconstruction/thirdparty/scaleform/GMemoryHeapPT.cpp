// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117c0e0 GMemoryHeapPT::AddRef
// 0x117dda0 GMemoryHeapPT::VisitRootSegments
// 0x117dec0 GMemoryHeapPT::CheckIntegrityInternal
// 0x117e160 GMemoryHeapPT::ReleaseCachedMem
// 0x117df50 GMemoryHeapPT::DestroyItself
// 0x117d5f0 GMemoryHeapPT::GetTotalFootprint
// 0x117d6a0 GMemoryHeapPT::GetTotalUsedSpace
// 0x117dff0 GMemoryHeapPT::GetUserDebugStats
// 0x117d320 GMemoryHeapPT::GetRootStats
// Adapted bodies: none
#include "GMemoryHeapPT.h"

void          GHeapVisitSegments168(void* seg, void* visitor);
void          GHeapVisitSegments230(void* seg, void* visitor);
void          GHeapCheckEngine(void* field38, void* field28);
void          GHeapReleaseEngineCachedMem(GHeapEngine* engine);
void          GHeapDestroyEngine(GHeapEngine* engine);
void          GHeapFreeHeap(void* seg230, GMemoryHeapPT* heap, std::uint64_t selfSize);
std::uint64_t GHeapEngineGetFootprint(GHeapEngine* engine);
std::uint64_t GHeapEngineGetUsedSpace(GHeapEngine* engine);
void          GHeapEngineGetStats(GHeapEngine* engine, GHeapStats* outStats);

// Increments the heap reference count under the root lock.
void GMemoryHeapPT::AddRef()
{
    GHeapLock::Locker lock(&g_heapRoot->rootLock);
    ++refCount;
}

// Visits root segments and sub-allocators under the root lock.
void GMemoryHeapPT::VisitRootSegments(void* visitor)
{
    GHeapRoot*        root = g_heapRoot;
    GHeapLock::Locker lock(&root->rootLock);
    root->Slot15(visitor, 1, 0x81);
    GHeapVisitSegments168(root->seg168, visitor);
    GHeapVisitSegments230(root->seg230, visitor);
}

// Checks allocator integrity for this heap and recursively for child heaps.
void GMemoryHeapPT::CheckIntegrityInternal()
{
    GHeapLock::Locker lock(&heapLock);
    GHeapCheckEngine(&engine->unk38, engine->unk28);
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        child->CheckIntegrityInternal();
        child = child->next;
    }
}

// Releases cached memory for child heaps and then this heap's engine.
void GMemoryHeapPT::ReleaseCachedMem()
{
    GHeapLock::Locker lock(&heapLock);
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        child->ReleaseCachedMem();
        child = child->next;
    }
    GHeapReleaseEngineCachedMem(engine);
}

// Recursively destroys child heaps, destroys this heap's engine, and frees the heap.
void GMemoryHeapPT::DestroyItself()
{
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        GMemoryHeapPT* nextChild = child->next;
        child->DestroyItself();
        child = nextChild;
    }
    GHeapRoot* root = g_heapRoot;
    GHeapDestroyEngine(engine);
    Slot00(0);
    GHeapFreeHeap(root->seg230, this, selfSize);
}

// Returns the total memory footprint across this heap and its child heaps.
std::uint64_t GMemoryHeapPT::GetTotalFootprint()
{
    GHeapLock::Locker lock(&heapLock);
    std::uint64_t total = 0;
    if ((flags & 0x1000) == 0)
    {
        total = GHeapEngineGetFootprint(engine);
    }
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        total += child->GetTotalFootprint();
        child = child->next;
    }
    return total;
}

// Returns the total used space across this heap and its child heaps.
std::uint64_t GMemoryHeapPT::GetTotalUsedSpace()
{
    GHeapLock::Locker lock(&heapLock);
    std::uint64_t total = 0;
    if ((flags & 0x1000) == 0)
    {
        total = GHeapEngineGetUsedSpace(engine);
    }
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        total += child->GetTotalUsedSpace();
        child = child->next;
    }
    return total;
}

// Accumulates debug heap footprint and used space statistics recursively.
void GMemoryHeapPT::GetUserDebugStats(GHeapUserStats* stats)
{
    GHeapLock::Locker lock(&heapLock);
    if ((flags & 0x1000) != 0)
    {
        stats->userFootprint += GHeapEngineGetFootprint(engine);
        stats->userUsed += GHeapEngineGetUsedSpace(engine);
    }
    GMemoryHeapPT* child = childHeaps.GetFirst();
    while (!childHeaps.IsNull(child))
    {
        child->GetUserDebugStats(stats);
        child = child->next;
    }
}

// Populates root allocator statistics and forwards them to the stats target.
void GMemoryHeapPT::GetRootStats(GHeapRootStats* stats)
{
    {
        GHeapRoot*        root = g_heapRoot;
        GHeapLock::Locker lock(&root->rootLock);
        stats->unk00 = root->Slot11();
        stats->unk08 = root->Slot12();
        stats->unk10 = root->unk1F8;
        stats->unk18 = root->unk1F8 - (root->unk228 << root->unk200);
        stats->unk20 = root->unk880;
        stats->unk28 = root->unk880 - (root->unk878 << root->unk250);
        stats->unk30 = 0;
        stats->unk38 = 0;
    }
    stats->unk40 = 0;
    stats->unk48 = 0;
    g_heapStatsTarget->Slot34(stats);
}
