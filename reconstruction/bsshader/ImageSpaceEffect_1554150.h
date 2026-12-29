// Source exposure: mixed (community declarations; the pinned image listing; sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffect, ImageSpaceEffect::~ImageSpaceEffect, ImageSpaceEffect::Render, ImageSpaceEffect::Setup, ImageSpaceEffect::ShutDown, ImageSpaceEffect::BorrowTextures, ImageSpaceEffect::ReturnTextures, ImageSpaceEffect::IsActive, ImageSpaceEffect::UpdateParams, ImageSpaceEffect::SetRenderStates, ImageSpaceEffect::RestoreRenderStates, NiTPrimitiveArray, NiTPrimitiveArray::data, NiTPrimitiveArray::capacity, NiTPrimitiveArray::size, NiTPrimitiveArray::freeIdx, NiTPrimitiveArray::growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceEffect::Function1554150, NiTPrimitiveArray::SetAt, NiTPrimitiveArray::~NiTPrimitiveArray, ImageSpaceEffect::unknown08, ImageSpaceEffect::unknown40, ImageSpaceEffect::unknown88, ImageSpaceEffect::array10, ImageSpaceEffect::array28, ImageSpaceEffect::array70: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp:205 holds the same helper as NiTPrimitiveArray::SetAt (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_f_o2.cpp:422 holds the same helper as NiTPrimitiveArray::SetAt (found by the origin check; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>

class BSTriShape;
class ImageSpaceEffectParam;
class ImageSpaceManager;

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    void SetAt(std::uint32_t a_index, T a_element)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++freeIdx;
            }
        } else {
            if (a_element) {
                if (!data[a_index]) {
                    ++freeIdx;
                }
            } else {
                if (data[a_index]) {
                    --freeIdx;
                }
            }
        }
        data[a_index] = a_element;
    }

    T* data;  // 08
    std::uint16_t capacity;  // 10
    std::uint16_t size;  // 12
    std::uint16_t freeIdx;  // 14
    std::uint16_t growthSize;  // 16
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

class ImageSpaceEffect
{
public:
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
    void Function1554150(std::uint32_t a_index, void* a_first, void* a_second, std::uint32_t a_third);  // compared: 0x1554150

    std::uint8_t unknown08[0x08];  // 08
    NiTPrimitiveArray<void*> array10;  // 10
    NiTPrimitiveArray<void*> array28;  // 28
    std::uint8_t unknown40[0x30];  // 40
    NiTPrimitiveArray<std::uint32_t> array70;  // 70
    std::uint8_t unknown88[0x08];  // 88
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");
static_assert(offsetof(ImageSpaceEffect, array10) == 0x10, "array10 offset");
static_assert(offsetof(ImageSpaceEffect, array28) == 0x28, "array28 offset");
static_assert(offsetof(ImageSpaceEffect, array70) == 0x70, "array70 offset");
