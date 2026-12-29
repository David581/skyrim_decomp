// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Clouds, Clouds::kTotalLayers, clouds, unk110, transTexture, colors, alphas, numLayers, forceUpdate, NiColor, NiColor::red, NiColor::green, NiColor::blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the types of unk110 and of the last member are not NG's
// BSGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a reference-counted object
// CloudTexture, TransTexture, Clouds::Function40cce0, unk000, unk518: STANDIN GUESS(low); the element types are named as in the merged skyrim_shared/sky/Clouds_40bef0.h
// SkyObject, NiPointer, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "SkyObject_41a180.h"

class BSGeometry : public NiRefObject
{
};

// The elements of two of the arrays; their constructors and destructors are functions of their own.
class CloudTexture
{
public:
    CloudTexture();   // callee at 0x24da50
    ~CloudTexture();  // callee at 0x24da80

    void* unk000;  // 00
};

class TransTexture
{
public:
    TransTexture();   // callee at 0x24da60
    ~TransTexture();  // callee at 0x1b29d0

    void* unk000;  // 00
};

class NiColor
{
public:
    NiColor() : red(0.0f), green(0.0f), blue(0.0f) {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

class Clouds : public SkyObject
{
public:
    static constexpr std::uint32_t kTotalLayers = 32;

    Clouds();  // compared: 0x40bc90
    ~Clouds() override;

    void Function40cce0();  // callee at 0x40cce0; drops the textures of all layers

    NiPointer<BSGeometry> clouds[kTotalLayers];        // 010
    CloudTexture          unk110[kTotalLayers];        // 110
    TransTexture          transTexture[kTotalLayers];  // 210
    NiColor               colors[kTotalLayers];        // 310
    float                 alphas[kTotalLayers];        // 490
    std::uint16_t         numLayers;                   // 510
    bool                  forceUpdate;                 // 512
    std::uint64_t         unk518;                      // 518
};
static_assert(offsetof(Clouds, colors) == 0x310, "Clouds::colors offset");
static_assert(offsetof(Clouds, numLayers) == 0x510, "Clouds::numLayers offset");
static_assert(sizeof(Clouds) == 0x520, "Clouds size");
