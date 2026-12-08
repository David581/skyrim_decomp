// Source exposure: mixed (community declarations; CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShaderMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, BSShaderMaterial, BSShaderMaterial::~BSShaderMaterial, BSShaderMaterial::texCoordOffset, BSShaderMaterial::texCoordScale, BSShaderMaterial::hashKey, BSShaderMaterial::unk30, BSShaderMaterial::unk34, NiPoint2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEffectShaderMaterial::~BSEffectShaderMaterial, BSEffectShaderMaterial::falloffStartAngle, BSEffectShaderMaterial::falloffStopAngle, BSEffectShaderMaterial::falloffStartOpacity, BSEffectShaderMaterial::falloffStopOpacity, BSEffectShaderMaterial::baseColor, BSEffectShaderMaterial::sourceTexture, BSEffectShaderMaterial::greyscaleTexture, BSEffectShaderMaterial::softFalloffDepth, BSEffectShaderMaterial::baseColorScale, BSEffectShaderMaterial::sourceTexturePath, BSEffectShaderMaterial::greyscaleTexturePath, BSEffectShaderMaterial::effectClampMode, BSEffectShaderMaterial::unk81, NiColorA, NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEffectShaderMaterial::Function1556200, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitMemoryManager1556200, BSEffectShaderMaterial::unk82, BSEffectShaderMaterial::unk84: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::size_t size, std::uint32_t alignment, std::uint32_t flags);
};

// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t  g_memoryManagerState369ac98;

void InitMemoryManager1556200(MemoryManager* pool, std::uint32_t* state);

struct NiPoint2
{
    float x;
    float y;
};

struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};

class NiSourceTexture;

struct BSIntrusiveRefCounted
{
    // volatile: follows the community intrusive reference-count declaration.
    mutable volatile std::uint32_t _refCount;  // 08 inside the material
};

// The shader material base; its own virtuals are not used here, only the destructor is declared.
class BSShaderMaterial : public BSIntrusiveRefCounted
{
public:
    virtual ~BSShaderMaterial();

    NiPoint2      texCoordOffset[2];  // 0C
    NiPoint2      texCoordScale[2];   // 1C
    std::uint32_t hashKey;            // 2C
    std::uint32_t unk30;              // 30
    std::uint32_t unk34;              // 34
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "shader material base size");

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    BSEffectShaderMaterial();
    ~BSEffectShaderMaterial() override;

    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitMemoryManager1556200(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(size, 0, 0);
    }

    // Makes a fresh material of this class; guessed to be the Create slot the community declaration lists.
    BSEffectShaderMaterial* Function1556200();

    float            falloffStartAngle;     // 38
    float            falloffStopAngle;      // 3C
    float            falloffStartOpacity;   // 40
    float            falloffStopOpacity;    // 44
    NiColorA         baseColor;             // 48
    NiSourceTexture* sourceTexture;         // 58, a reference-counted pointer in the community declaration
    NiSourceTexture* greyscaleTexture;      // 60, likewise
    float            softFalloffDepth;      // 68
    float            baseColorScale;        // 6C
    const char*      sourceTexturePath;     // 70, a pooled string handle in the community declaration
    const char*      greyscaleTexturePath;  // 78, likewise
    std::uint8_t     effectClampMode;       // 80
    std::uint8_t     unk81;                 // 81
    std::uint16_t    unk82;                 // 82
    std::uint32_t    unk84;                 // 84
};
static_assert(offsetof(BSEffectShaderMaterial, falloffStartAngle) == 0x38, "effect material members start after the base");
static_assert(offsetof(BSEffectShaderMaterial, effectClampMode) == 0x80, "clamp mode offset");
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");
