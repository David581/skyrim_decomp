// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceEffectGetHit, ImageSpaceEffect: EXE_RTTI
// ImageSpaceTexture, effectTextures, _data, _capacity, _freeIdx, _size, _growthSize: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffect size: CRASHLOGGER_PDB(59818@2026.10.24); 0x90 bytes, as in the generated layout
// ImageSpaceEffectGetHit::Function1583110, TextureSlots, TextureSlots::Store, unk08, unk58, slot, texture: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ImageSpaceTexture;

// The effect's texture slots: an array of the NiTArray shape (table pointer, entries,
// capacity, first unused slot, number of filled slots, growth step).
class TextureSlots
{
public:
    virtual ~TextureSlots();

    // Puts texture in slot, keeping the filled count and the first unused slot current.
    void Store(std::uint32_t slot, ImageSpaceTexture* texture)
    {
        if (slot >= _freeIdx) {
            _freeIdx = static_cast<std::uint16_t>(slot + 1);
            if (texture) {
                ++_size;
            }
        } else if (_data[slot]) {
            if (!texture) {
                --_size;
            }
        } else if (texture) {
            ++_size;
        }
        _data[slot] = texture;
    }

    // 08
    ImageSpaceTexture** _data;
    // 10
    std::uint16_t _capacity;
    // 12
    std::uint16_t _freeIdx;
    // 14
    std::uint16_t _size;
    // 16
    std::uint16_t _growthSize;
};
static_assert(0x18 == sizeof(TextureSlots), "texture slot array size");

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();

    std::uint8_t unk08[0x38];
    // 40
    TextureSlots effectTextures;
    std::uint8_t unk58[0x38];
};
static_assert(0x90 == sizeof(ImageSpaceEffect), "base effect size (CrashLogger layout)");

class ImageSpaceEffectGetHit : public ImageSpaceEffect
{
public:
    // Empties the texture slots 2 to 4.
    void Function1583110();
};
