// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Texture1190320: GUESS(low) STANDIN; only the two members the function reads are declared; the merged FreeFunction_1190270.h sees the same two in the object of a neighbouring function
// Texture1190320::UploadRects, renderer, texture, unk00, a_subresource, a_count, a_rects, a_image: GUESS(low)
// TextureBox1190320, left, top, front, right, bottom, back: GUESS(low); the box that the graphics interface takes, a null pointer in the merged callers of UpdateSubresource
// Rect1190320, Width, Height, UploadRect1190320, x, y, source: GUESS(low)
// Image1190320, format, unk04, pitch, data: GUESS(low)
// RendererState_1188340, deviceContext498, UpdateSubresource: from FreeFunction_1188340.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_1188340.h"

// The part of a texture that an upload writes.
struct TextureBox1190320
{
    std::uint32_t left;    // 00
    std::uint32_t top;     // 04
    std::uint32_t front;   // 08
    std::uint32_t right;   // 0C
    std::uint32_t bottom;  // 10
    std::uint32_t back;    // 14
};
static_assert(sizeof(TextureBox1190320) == 0x18, "TextureBox1190320 size");

struct Rect1190320
{
    std::int32_t Width() const { return right - left; }
    std::int32_t Height() const { return bottom - top; }

    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};
static_assert(sizeof(Rect1190320) == 0x10, "Rect1190320 size");

// A part of an image and the place in the texture where it goes.
struct UploadRect1190320
{
    std::int32_t x;       // 00
    std::int32_t y;       // 04
    Rect1190320  source;  // 08
};
static_assert(sizeof(UploadRect1190320) == 0x18, "UploadRect1190320 size");

struct Image1190320
{
    std::int32_t        format;    // 00
    std::uint32_t       unk04[2];  // 04
    std::uint32_t       pitch;     // 0C, the size of a row in bytes
    const std::uint8_t* data;      // 10
};
static_assert(offsetof(Image1190320, pitch) == 0x0C, "Image1190320::pitch offset");
static_assert(offsetof(Image1190320, data) == 0x10, "Image1190320::data offset");

class Texture1190320
{
public:
    // Copies parts of an image into one subresource of the texture.
    void UploadRects(std::uint32_t a_subresource, std::int32_t a_count, const UploadRect1190320* a_rects, const Image1190320* a_image);  // compared: 0x1190320

    std::uint8_t           unk00[0x68];  // 00
    RendererState_1188340* renderer;     // 68
    void*                  texture;      // 70
};
static_assert(offsetof(Texture1190320, renderer) == 0x68, "Texture1190320::renderer offset");
static_assert(offsetof(Texture1190320, texture) == 0x70, "Texture1190320::texture offset");
