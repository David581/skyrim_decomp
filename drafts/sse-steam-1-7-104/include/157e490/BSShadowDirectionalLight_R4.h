// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// Code origin: original; the declarations come from ShadowSceneNode_R4Dir.h (a copy of ShadowSceneNode_R4.h for this unit)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// BSShadowDirectionalLight_R4: GUESS(low); the unit name only, the classes live in ShadowSceneNode_R4Dir.h
// CullDescriptor, DispatchCullAndAccumulate, SubmitCullResultsJob, FlushAlphaGroupQueueJob, BSScrapArrayAllocator, BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// ScrapArrayBase, BSScrapArray, JobList, SubmitJobDesc, CullRoot, CullVolume: GUESS(low); shapes measured from the listing
#pragma once

class BSShadowDirectionalLight_R4
{
};

#include "ShadowSceneNode_R4Dir.h"

class ScrapHeap;

class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();
    void* QBuffer() { return pData; }
    std::uint32_t QAllocSize() const { return iCapacity; }

    ScrapHeap* pAllocator = nullptr;
    void* pData = nullptr;
    std::uint32_t iCapacity = 0;
    std::uint32_t unknown14;
};

// The size part of the array keeps its out-of-line constructor and the first reservation, both shared engine functions.
class ScrapArrayBase
{
public:
    ScrapArrayBase();
    ~ScrapArrayBase();
    bool InitialReserve(const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);

    std::uint32_t iSize;
};

template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public ScrapArrayBase
{
public:
    // the reservation and the item construction run inside the constructor body
    explicit BSScrapArray(std::uint32_t a_count)
    {
        iSize = 0;
        if (InitialReserve(a_count) && a_count) {
            ConstructDefaultItems(0, a_count);
            iSize = a_count;
        }
    }
    // declared only: the engine's own instance for each element type is called
    ~BSScrapArray();

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(pData)[a_index]; }
    bool InitialReserve(std::uint32_t a_count)
    {
        return ScrapArrayBase::InitialReserve(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), a_count, sizeof(T));
    }
    void ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* item = static_cast<T*>(pData) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T;
            ++item;
        }
    }
};

struct CullRoot : public NiRefCounted
{
};

struct CullDescriptor
{
    CullDescriptor();

    NiPointer<BSShaderAccumulator> accumulator;  // 00
    NiPointer<NiRefCounted> unk08;  // 08
    NiPointer<NiCamera> camera;  // 10
    const void* unk18;  // 18
    const void* unk20;  // 20
    const void* unk28;  // 28
    BSCullingProcess* geometryListProcess;  // 30
    const void* unk38;  // 38
    NiPointer<CullRoot> sceneRoot;  // 40
    const void* lightData;  // 48
    std::uint32_t cullMode;  // 50
    std::uint32_t pad54;  // 54
    std::uint32_t renderTargetIndex;  // 58
    std::uint8_t unk5C;  // 5C
    std::uint8_t unk5D;  // 5D
    std::uint8_t unk5E;  // 5E
    std::uint8_t unk5F;  // 5F
    std::uint8_t unk60;  // 60
    bool unk61;  // 61
    std::uint8_t unknown62[6];
};
static_assert(sizeof(CullDescriptor) == 0x68, "CullDescriptor size");

void DispatchCullAndAccumulate(CullDescriptor* a_descriptor, std::int32_t a_mode, std::int32_t a_flags);
void SubmitCullResultsJob(CullDescriptor* a_descriptor);
void FlushAlphaGroupQueueJob(CullDescriptor* a_descriptor);

class JobList;

// A scope object around a job submission, its constructor and destructor are shared engine functions.
struct SubmitJobDesc
{
    explicit SubmitJobDesc(JobList* a_list);
    ~SubmitJobDesc();

    JobList* list;
};

class JobList
{
public:
    void QueueJob(void (*a_job)(CullDescriptor*), CullDescriptor* a_argument, std::uint32_t a_flags);
    // a_flags: GUESS(low); the call passes a second zero argument
    void Submit(bool a_wait, std::uint32_t a_flags);
    void Finish();
};

// each volume is a six-float box
struct CullVolume
{
    float bounds[6];
};

// g_cascadeCount, g_jobList: GUESS(low); the number of cascades and the engine's job list, both read repeatedly because the calls between may change them
extern std::uint32_t g_cascadeCount;
extern JobList* g_jobList;

// MakePlaneFromPoints: CRASHLOGGER_PDB(59818@2026.10.24)
// PlaneValue, MakePlaneFromNormalAndPoint: GUESS(low); a plain four-float result with no constructor, filled by the engine and returned
struct PlaneValue
{
    float v[4];
};

PlaneValue* MakePlaneFromPoints(PlaneValue* a_out, const NiPoint3& a_first, const NiPoint3& a_second, const NiPoint3& a_third);
PlaneValue* MakePlaneFromNormalAndPoint(PlaneValue* a_out, const NiPoint3& a_normal, const NiPoint3& a_point);

// FocusRootView, FocusEntryView, g_focusShadowmapCount, g_focusEntries, g_focusRange, g_maxShadowmapSize: GUESS(low); the scene root of a focus entry seen through the fields the setup reads, the number of focus descriptors, their table and two shadow settings
struct FocusRootView
{
    std::uint8_t unknown00[0xA0];
    NiPoint3 worldPosition;  // A0
    std::uint8_t unknownAC[0xE4 - 0xAC];
    NiPoint3 boundCenter;  // E4
    float boundRadius;  // F0
};

struct FocusEntryView
{
    std::uint64_t unknown00;
    FocusRootView* root;  // 08
};

extern std::uint32_t g_focusShadowmapCount;
extern FocusEntryView* g_focusEntries;
extern float g_focusRange;
extern std::uint32_t g_maxShadowmapSize;

// BSGeometryListCullingProcess, ReserveObjectArray: CRASHLOGGER_PDB(59818@2026.10.24)
// CullGeometryList: GUESS(low); the 0x140-byte object a culling process keeps at 30190 (the image names its constructor BSPortalGraphEntry)
// unk301F8: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
struct CullGeometryList
{
    CullGeometryList();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }

    std::uint8_t unknown00[0x140];
};

class BSGeometryListCullingProcess : public BSCullingProcess
{
public:
    BSGeometryListCullingProcess() : BSCullingProcess(nullptr), unk301F8(0)
    {
        ClearCollectedGeometry();
        ReserveObjectArray();
    }
    void ReserveObjectArray();

    std::uint32_t unk301F8;  // 301F8
    std::uint32_t pad301FC;
};
static_assert(sizeof(BSGeometryListCullingProcess) == 0x30200, "BSGeometryListCullingProcess size");

// g_sunCosineCache, g_sunAngle, g_defaultSunDirection: GUESS(low); a lazily filled cosine (negative until set), the angle it comes from in degrees and the sun direction the light starts from
extern float g_sunCosineCache;
extern float g_sunAngle;
extern NiPoint3 g_defaultSunDirection;
