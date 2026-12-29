// Source exposure: mixed (the pinned image listing; Fallout 3 and Fallout 4 sibling bodies seen only as scan results through the included headers; CrashLogger PDB names, none taken).
// Code origin: adapted from the merged unmapped/support/FreeFunction_1189a80, with the larger texture class; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function1189b30 follows Function1189a80 of unmapped/support/FreeFunction_1189a80 (CC0-1.0).
// Texture1187a20, TextureBase1187a20, TextureShape1187a20, TextureDevice1187a20, ViewObject1187a20, SectionGuard1187a20, ReleasePending, lock: from unmapped/support/Texture1187a20_1187a20.h, labelled there
// MemoryHeap, Memory, pGlobalHeap, operator new: from unmapped/support/FreeFunction_1189a80.h and thirdparty/scaleform/ArrayUnsafeBase_e1f050.h, labelled there
// PlanarTexture1189b30, Function1189b30, a_device, planeShape, planeTextures, planeViews, unkAC: GUESS(low) STANDIN; original names are unknown; CrashLogger calls 0x1189b30 BSEffectShaderProperty::AsBhkRigidBody, which does not fit a function that makes a texture
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_1189a80.h"
#include "Texture1187a20_1187a20.h"

// A texture of several planes; the first plane is the texture of the base class. guess: the other three are the colour
// planes and the alpha plane of a video frame. TextureD3D11YUV in TextureD3D11YUV_11892a0.h is a view of the same object
// without a base class or a table.
class PlanarTexture1189b30 : public Texture1187a20
{
public:
    // Makes an empty texture and puts it into the list of the device.
    explicit PlanarTexture1189b30(TextureDevice1187a20* a_device) : Texture1187a20(a_device)
    {
        planeTextures[0] = planeTextures[1] = planeTextures[2] = nullptr;
        planeViews[0] = planeViews[1] = planeViews[2] = nullptr;
        std::memset(&planeShape, 0, sizeof(planeShape));
    }

    ~PlanarTexture1189b30() override;  // declared only; the deleting form is at 0x1187f40

    TextureShape1187a20 planeShape;        // 80
    std::uint32_t       unkAC;             // AC
    ViewObject1187a20*  planeTextures[3];  // B0
    ViewObject1187a20*  planeViews[3];     // C8
};
static_assert(offsetof(PlanarTexture1189b30, planeShape) == 0x80, "PlanarTexture1189b30::planeShape offset");
static_assert(offsetof(PlanarTexture1189b30, planeTextures) == 0xB0, "PlanarTexture1189b30::planeTextures offset");
static_assert(offsetof(PlanarTexture1189b30, planeViews) == 0xC8, "PlanarTexture1189b30::planeViews offset");
static_assert(sizeof(PlanarTexture1189b30) == 0xE0, "PlanarTexture1189b30 size");

// Makes an empty texture of several planes that belongs to a_device. Null when there is no memory.
PlanarTexture1189b30* Function1189b30(TextureDevice1187a20* a_device);  // compared: 0x1189b30
