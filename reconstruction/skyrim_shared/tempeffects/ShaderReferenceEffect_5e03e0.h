// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing; through BSTArray_3aa130.h, sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderReferenceEffect: EXE_RTTI
// ShaderReferenceEffect::textureRequests: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShaderReferenceEffect::unk00: GUESS(low); the base class part before the member
// RequestTexture, ReleaseTexture, TexturePointer_5e03e0, GetTexture_fd3840, TextureRequest_5e03e0, TextureRequestArray_5e03e0, texture, target, _ptr, Add, a_texture, a_target, a_other, a_path, a_out, a_demand, a_arg4, a_arg5, a_arg6, a_arg7: GUESS(low)
// TESTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTexture::textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayAllocatorFunctor: declared in the included headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_3aa130.h"

class NiSourceTexture;

// A form component that names a texture file.
class TESTexture
{
public:
    virtual ~TESTexture();  // 00

    BSFixedString textureName;  // 08
};
static_assert(offsetof(TESTexture, textureName) == 0x08, "TESTexture::textureName offset");

// callee at 0x24dc20: gives one reference back; it accepts a null pointer
// noexcept: the merged TESWaterNormals_52eff0.h and ShaderReferenceEffect_5e0350.h declare this callee the same way
void ReleaseTexture(NiSourceTexture* a_texture) noexcept;

// A counted pointer to a texture.
class TexturePointer_5e03e0
{
public:
    TexturePointer_5e03e0() : _ptr(nullptr) {}
    TexturePointer_5e03e0(TexturePointer_5e03e0&& a_other) : _ptr(a_other._ptr) { a_other._ptr = nullptr; }
    ~TexturePointer_5e03e0() { ReleaseTexture(_ptr); }

    NiSourceTexture* _ptr;  // 00
};

void GetTexture_fd3840(const char* a_path, TexturePointer_5e03e0* a_out, bool a_demand, std::uint32_t a_arg4, std::uint32_t a_arg5, std::uint32_t a_arg6, bool a_arg7);  // callee at 0xfd3840

// A loaded texture and the place that is to show it.
struct TextureRequest_5e03e0
{
    TexturePointer_5e03e0  texture;  // 00
    TexturePointer_5e03e0* target;   // 08
};
static_assert(sizeof(TextureRequest_5e03e0) == 0x10, "TextureRequest_5e03e0 size");

class TextureRequestArray_5e03e0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Appends a request.
    void Add(TexturePointer_5e03e0 a_texture, TexturePointer_5e03e0* a_target)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(TextureRequest_5e03e0));
        if (index != 0xFFFFFFFF) {
            TexturePointer_5e03e0 texture(std::move(a_texture));
            TextureRequest_5e03e0* item = static_cast<TextureRequest_5e03e0*>(QBuffer()) + index;
            new (item) TextureRequest_5e03e0{ std::move(texture), a_target };
        }
    }
};
static_assert(sizeof(TextureRequestArray_5e03e0) == 0x18, "TextureRequestArray_5e03e0 size");

class ShaderReferenceEffect
{
public:
    void RequestTexture(const TESTexture* a_texture, TexturePointer_5e03e0* a_target);  // compared: 0x5e03e0

    std::uint8_t               unk00[0x48];      // 00
    TextureRequestArray_5e03e0 textureRequests;  // 48
};
static_assert(offsetof(ShaderReferenceEffect, textureRequests) == 0x48, "textureRequests offset");
