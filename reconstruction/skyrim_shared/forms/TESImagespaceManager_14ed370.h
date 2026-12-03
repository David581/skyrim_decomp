// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none
// TESImagespaceManager::TESImagespaceManager: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray, NiTPrimitiveArray, NiPointer, ImageSpaceTexture, ImageSpaceData, ImageSpaceManager::initEffects, ImageSpaceManager::unk48, ImageSpaceManager::unk50, ImageSpaceManager::unk58, ImageSpaceManager::unk78, ImageSpaceManager::currentBaseData, ImageSpaceManager::overrideBaseData, ImageSpaceManager::underwaterBaseData, ImageSpaceManager::consoleBaseData, ImageSpaceManager::data, ImageSpaceManager::usesLDR, ImageSpaceManager::unk211, ImageSpaceManager::unk218: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceEffect, ImageSpaceEffect::IsActive, BSTriShape, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImagespaceManager: STANDIN GUESS(low); only the members the constructor writes; the community ImageSpaceManager has the same ones
// effects, refractionTint0, refractionTint1, unk00, unk08, unk10, unk18, unk3C, unk40, NiAllocRaw, Function14ed620: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

void* NiAllocRaw(std::size_t a_bytes);

template <class T>
class NiTArray
{
public:
    NiTArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        capacity(static_cast<std::uint16_t>(a_maxSize)),
        freeIdx(0),
        size(0),
        growthSize(static_cast<std::uint16_t>(a_growBy))
    {
        if (capacity > 0) {
            data = static_cast<T*>(NiAllocRaw(sizeof(T) * capacity));
        } else {
            data = nullptr;
        }
    }

    virtual ~NiTArray();

    T*            data;        // 08
    std::uint16_t capacity;    // 10
    std::uint16_t freeIdx;     // 12
    std::uint16_t size;        // 14
    std::uint16_t growthSize;  // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    NiTPrimitiveArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        NiTArray<T>(a_maxSize, a_growBy)
    {}

    ~NiTPrimitiveArray() override;

    T operator[](std::size_t a_index) const { return this->data[a_index]; }
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer();

    T* ptr;
};

struct BSTriShape;
struct NiSourceTexture;

struct ImageSpaceTexture
{
    ImageSpaceTexture() :
        texture(),
        renderTarget(-1),
        unk0C(0),
        filterMode(0),
        clampMode(0),
        isAcquired(false)
    {}
    ~ImageSpaceTexture();

    NiPointer<NiSourceTexture> texture;       // 00
    std::int32_t               renderTarget;  // 08
    std::uint32_t              unk0C;         // 0C
    std::uint32_t              filterMode;    // 10
    std::uint32_t              clampMode;     // 14
    bool                       isAcquired;    // 18
    std::uint8_t               unk19[7];      // 19
};
static_assert(sizeof(ImageSpaceTexture) == 0x20, "ImageSpaceTexture size");

struct ImageSpaceData
{
    ImageSpaceData();
    std::uint8_t raw[0xA0];
};

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();
    virtual void Render(void* a_shape, void* a_param);          // 01
    virtual void Setup(void* a_manager, void* a_param);         // 02
    virtual void ShutDown();                                    // 03
    virtual void BorrowTextures(void* a_param);                 // 04
    virtual void ReturnTextures();                              // 05
    virtual bool IsActive();                                    // 06
};

class TESImagespaceManager
{
public:
    TESImagespaceManager();  // compared: 0x14ed370
    void Function14ed620();

    std::uint64_t unk00;                              // 00
    std::uint64_t unk08;                              // 08
    std::uint64_t unk10;                              // 10
    std::uint64_t unk18;                              // 18
    NiTPrimitiveArray<ImageSpaceEffect*> effects;     // 20 (data at 28)
    bool initEffects;                                 // 38
    std::uint8_t unk39[3];                            // 39
    std::uint32_t unk3C;                              // 3C
    std::int32_t unk40;                               // 40
    std::uint32_t unk44;                              // 44
    NiPointer<BSTriShape> unk48;                      // 48
    NiPointer<BSTriShape> unk50;                      // 50
    std::uint8_t unk58;                               // 58
    std::uint8_t unk59[0x1F];                         // 59
    ImageSpaceTexture unk78;                          // 78
    std::uint64_t refractionTint0;                    // 98
    std::uint64_t refractionTint1;                    // A0
    void* currentBaseData;                            // A8
    void* overrideBaseData;                           // B0
    void* underwaterBaseData;                         // B8
    void* consoleBaseData;                            // C0
    ImageSpaceData data;                              // C8
    std::uint8_t unk168[0xA8];                        // 168
    bool usesLDR;                                     // 210
    bool unk211;                                      // 211
    std::uint8_t unk212[6];                           // 212
    std::uint64_t unk218;                             // 218
};
static_assert(offsetof(TESImagespaceManager, unk40) == 0x40, "layout");
static_assert(sizeof(TESImagespaceManager) == 0x220, "size");
