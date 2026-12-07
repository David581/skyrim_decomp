// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and its RTTI; CrashLogger PDB names and function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator name from CrashLogger PDB
// FactBfbMem, instance, initState, EnsureInitialized: GUESS(low) STANDIN; stand-in heap namespace and helper members
// HeapBase, FactBfb: GUESS(low) STANDIN; partial stand-in helper layouts
// NiBlendPoint3Interpolator, NiBlendFloatInterpolator, NiBlendBoolInterpolator: EXE_RTTI; named in comments only, as the RTTI of the vtables the called constructors install
// FactBfbPoint3Product, FactBfbFloatProduct, FactBfbBoolProduct: GUESS(low) STANDIN; placeholders for the constructed classes, size from the allocation; members not modelled
#pragma once
#include <cstddef>
#include <cstdint>

namespace FactBfbMem {
class MemoryManager {
public:
    static MemoryManager instance;
    static std::uint32_t initState;
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t bytes, int alignment, bool alignmentRequired);
};
struct HeapBase {
    static void* operator new(std::size_t bytes) {
        if (MemoryManager::initState != 2u) {
            MemoryManager::instance.EnsureInitialized(&MemoryManager::initState);
        }
        return MemoryManager::instance.Allocate(bytes, 0, false);
    }
};
}

// The three classes the factories build. Each called constructor installs a vtable whose RTTI names
// NiBlendPoint3Interpolator, NiBlendFloatInterpolator and NiBlendBoolInterpolator in turn. Those classes are
// declared in reconstruction/gamebryo/nianimation/ without this constructor or the class operator new the
// factories call, so placeholders stand in here rather than a second declaration of the same class.
// Only the vtable and the allocation size are used; the members are not modelled.
// In the image the two FactBfbFloatProduct factories (0xf98040, 0xfc0c60) call the same constructor,
// and so do the two FactBfbBoolProduct factories (0xf988d0, 0xfc1980).
class FactBfbPoint3Product : public FactBfbMem::HeapBase {
public:
    FactBfbPoint3Product(bool b, float f, bool c);
    virtual ~FactBfbPoint3Product();
    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(FactBfbPoint3Product) == 0x58, "FactBfbPoint3Product size");

class FactBfbFloatProduct : public FactBfbMem::HeapBase {
public:
    FactBfbFloatProduct(bool b, float f, bool c);
    virtual ~FactBfbFloatProduct();
    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(FactBfbFloatProduct) == 0x50, "FactBfbFloatProduct size");

class FactBfbBoolProduct : public FactBfbMem::HeapBase {
public:
    FactBfbBoolProduct(bool b, float f, bool c);
    virtual ~FactBfbBoolProduct();
    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(FactBfbBoolProduct) == 0x50, "FactBfbBoolProduct size");

struct FactBfb {
    static FactBfbPoint3Product* Opf97d90(void* a, void* d, bool b, void* e, float f, bool c);
    static FactBfbFloatProduct* Opf98040(void* a, void* d, bool b, void* e, float f, bool c);
    static FactBfbBoolProduct* Opf988d0(void* a, void* d, bool b, void* e, float f, bool c);
    static FactBfbFloatProduct* Opfc0c60(void* a, void* d, bool b, void* e, float f, bool c);
    static FactBfbBoolProduct* Opfc1980(void* a, void* d, bool b, void* e, float f, bool c);
};
