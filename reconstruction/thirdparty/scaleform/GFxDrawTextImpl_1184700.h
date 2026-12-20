// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxDrawTextImpl: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxDrawTextImpl::dtor, GFxDrawTextImpl::GetAlignment, GFxDrawTextImpl::SetAlignment, GFxDrawTextImpl::SetRendererFloat, GFxDrawTextImpl::SetRendererString: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform::String, Scaleform::String::String, GString::copy, Scaleform::Render::Text::DocView: CRASHLOGGER_PDB(59818@2026.10.24)
// StringDataDesc, MemoryHeap, g_globalHeap, GFxDrawTextBase, RefPtr, RendererParams, RendererParamsPtr: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0B, Alloc, Free, SetPtr, ToCStr, byteLength, refCount, data, heapTypeBits, str, floatVal, unk0C, pString, pFloat, pMatrix, matrixElemCount, paramMask, unk08, unk20, unk40, unk70, manager, docView, cachedData, heap, userData, ptr: GUESS(low)
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00420000_o2.cpp:20098 resembles RefPtr::~RefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Origin note: RefPtr::~RefPtr resembles momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00420000_o2.cpp:20098 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct StringDataDesc
{
    std::uint64_t byteLength;
    std::int32_t  refCount;
    char          data[1];
};
static_assert(offsetof(StringDataDesc, data) == 0xC, "data sits at 0xC");

namespace Scaleform {

class String
{
public:
    String();
    void copy(const char* src);

    const char* ToCStr() const
    {
        return reinterpret_cast<const StringDataDesc*>(heapTypeBits & ~static_cast<std::uintptr_t>(3))->data;
    }

    std::uintptr_t heapTypeBits;
};
static_assert(sizeof(String) == 0x8, "String has size 0x8");

namespace Render {
namespace Text {
class DocView;
}  // namespace Text
}  // namespace Render
}  // namespace Scaleform

class MemoryHeap
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t byteCount, void* allocInfo);
    virtual void  Slot0B();
    virtual void  Free(void* ptr);
};

extern MemoryHeap* g_globalHeap;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    std::uint64_t unk08;
};

class GRefCountNTSImpl
{
public:
    void Release();
};

class GFxDrawTextBase : public GRefCountImplCore
{
public:
    static void operator delete(void* ptr)
    {
        g_globalHeap->Free(ptr);
    }

    ~GFxDrawTextBase() override {}
};

template <typename T>
struct RefPtr
{
    ~RefPtr()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* operator->() const
    {
        return ptr;
    }

    T* ptr;
};

struct RendererParams
{
    RendererParams()
        : floatVal(0.0f)
        , pString(nullptr)
        , pFloat(nullptr)
        , pMatrix(nullptr)
        , matrixElemCount(0)
        , paramMask(0)
    {
    }

    Scaleform::String str;
    float             floatVal;
    std::uint8_t      unk0C[0x44];
    const char*       pString;
    float*            pFloat;
    float*            pMatrix;
    std::uint32_t     matrixElemCount;
    std::uint8_t      paramMask;
};
static_assert(offsetof(RendererParams, floatVal) == 0x8, "floatVal sits at 0x8");
static_assert(offsetof(RendererParams, pString) == 0x50, "pString sits at 0x50");
static_assert(offsetof(RendererParams, pFloat) == 0x58, "pFloat sits at 0x58");
static_assert(offsetof(RendererParams, pMatrix) == 0x60, "pMatrix sits at 0x60");
static_assert(offsetof(RendererParams, matrixElemCount) == 0x68, "matrixElemCount sits at 0x68");
static_assert(offsetof(RendererParams, paramMask) == 0x6C, "paramMask sits at 0x6C");
static_assert(sizeof(RendererParams) == 0x70, "RendererParams has size 0x70");

struct RendererParamsPtr
{
    ~RendererParamsPtr();
    void SetPtr(RendererParams* value);

    RendererParams* ptr;
};

class GFxDrawTextImpl : public GFxDrawTextBase
{
public:
    GFxDrawTextImpl();
    ~GFxDrawTextImpl() override;
    std::uint32_t GetAlignment() const;
    void          SetAlignment(std::uint32_t alignment);
    void          SetRendererFloat(float value);
    // Lazily allocates renderer user data and stores a string parameter for the renderer.
    void SetRendererString(const char* value);  // compared: 0x1184700

    RefPtr<GRefCountNTSImpl>                  manager;
    RefPtr<Scaleform::Render::Text::DocView>  docView;
    std::uint8_t                              unk20[0x18];
    void*                                     cachedData;
    std::uint8_t                              unk40[0x20];
    MemoryHeap*                               heap;
    RendererParamsPtr                         userData;
    std::uint8_t                              unk70[0x10];
};
static_assert(offsetof(GFxDrawTextImpl, manager) == 0x10, "manager sits at 0x10");
static_assert(offsetof(GFxDrawTextImpl, docView) == 0x18, "docView sits at 0x18");
static_assert(offsetof(GFxDrawTextImpl, cachedData) == 0x38, "cachedData sits at 0x38");
static_assert(offsetof(GFxDrawTextImpl, heap) == 0x60, "heap sits at 0x60");
static_assert(offsetof(GFxDrawTextImpl, userData) == 0x68, "userData sits at 0x68");
static_assert(sizeof(GFxDrawTextImpl) == 0x80, "GFxDrawTextImpl has size 0x80");
