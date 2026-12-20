// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; pinned image listing).
// Code origin: original, from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffect, active, unk09, effects, effectParams, effectTextures, effectInputs, unk70, unk88, ImageSpaceEffectParam, ImageSpaceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceEffect::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray, NiTPrimitiveArray, NiTMallocInterface, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTriShape;
class ImageSpaceEffectParam;
class ImageSpaceTexture;
class ImageSpaceManager;

template <class T>
struct NiTMallocInterface
{
    static T* Alloc(std::uint32_t a_count);
};

template <class T, class Allocator = NiTMallocInterface<T>>
class NiTArray
{
public:
    // Initialize the counters and reserve storage only for a nonzero capacity.
    NiTArray(std::uint32_t a_capacity = 0, std::uint32_t a_growth = 1)
    {
        _capacity = static_cast<std::uint16_t>(a_capacity);
        _freeIdx = 0;
        _size = 0;
        _growthSize = static_cast<std::uint16_t>(a_growth);
        _data = nullptr;
        if (_capacity > 0)
        {
            _data = Allocator::Alloc(_capacity);
        }
    }
    virtual ~NiTArray();

    T* _data;                       // 08
    std::uint16_t _capacity;        // 10
    std::uint16_t _freeIdx;         // 12
    std::uint16_t _size;            // 14
    std::uint16_t _growthSize;      // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
};

class ImageSpaceEffect
{
public:
    class EffectInput
    {
    };

    virtual ~ImageSpaceEffect();  // 00
    virtual void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param);  // 01
    virtual void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam* a_param);  // 02
    virtual void ShutDown();  // 03
    virtual void BorrowTextures(ImageSpaceEffectParam* a_param);  // 04
    virtual void ReturnTextures();  // 05
    virtual bool IsActive();  // 06
    virtual bool UpdateParams(ImageSpaceEffectParam* a_param);  // 07
    virtual bool SetRenderStates(ImageSpaceEffectParam* a_param);  // 08
    virtual bool RestoreRenderStates(ImageSpaceEffectParam* a_param);  // 09
    ImageSpaceEffect();  // compared: 0x1553950

    bool active = false;                                             // 08
    bool unk09 = true;                                               // 09
    NiTPrimitiveArray<ImageSpaceEffect*> effects;                    // 10
    NiTPrimitiveArray<ImageSpaceEffectParam*> effectParams;          // 28
    NiTPrimitiveArray<ImageSpaceTexture*> effectTextures;            // 40
    NiTPrimitiveArray<EffectInput*> effectInputs;                    // 58
    NiTPrimitiveArray<std::int32_t> unk70;                           // 70
    bool unk88 = true;                                               // 88
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect _size");
