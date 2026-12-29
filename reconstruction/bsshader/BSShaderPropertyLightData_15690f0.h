// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the sources named in the included bscore/BSTArray_ce0a20.h).
// Code origin: original reconstruction from the pinned image listing; the array steps come from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, lights: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderPropertyLightData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bsshader/BSShaderPropertyLightData_1569260.h holds the lights in a storage of its own without the insert and append steps, and does not declare AddLight
// AddLight, lightListFence, activeLightMask, lightListChanged: CRASHLOGGER_PDB(59818@2026.10.24)
// LightArray15690f0, FindLight, AddLast, Insert, RemoveItems, a_index, a_light, a_count, index, moved, unk21: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: declared and labelled in the included header
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

class BSLight;

// The lights of a shader property.
class LightArray15690f0 : public BSTArray<BSLight*, BSTArrayHeapAllocator>
{
public:
    // The index of the first entry that is a_light, or kNoIndex. Takes the pointer by value; Find itself takes a reference, which the bytes do not fit.
    std::uint32_t FindLight(BSLight* a_light) const { return Find(a_light); }

    // Appends a light; nothing is stored without memory. A plain store, as a pointer needs no construction; the bytes do not fit Add.
    void AddLast(BSLight* a_light)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(BSLight*));
        if (index != kNoIndex) {
            QItems()[index] = a_light;
        }
    }

    // Presumably puts a light at an index, so that the later ones move up.
    bool Insert(std::uint32_t a_index, BSLight* const& a_light);  // callee at 0x1569a60, declared only

    // Presumably takes a number of lights out, so that the later ones move down.
    void RemoveItems(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x1569b30, declared only
};
static_assert(sizeof(LightArray15690f0) == 0x18, "LightArray15690f0 size");

class BSShaderPropertyLightData
{
public:
    // Adds a light, or moves it to the fence while there is one.
    void AddLight(BSLight* a_light);  // compared: 0x15690f0

    LightArray15690f0 lights;            // 00
    std::uint32_t     lightListFence;    // 18
    std::uint32_t     activeLightMask;   // 1C
    bool              lightListChanged;  // 20
    std::uint8_t      unk21[7];          // 21
};
static_assert(offsetof(BSShaderPropertyLightData, lightListFence) == 0x18, "BSShaderPropertyLightData::lightListFence offset");
static_assert(offsetof(BSShaderPropertyLightData, lightListChanged) == 0x20, "BSShaderPropertyLightData::lightListChanged offset");
static_assert(sizeof(BSShaderPropertyLightData) == 0x28, "BSShaderPropertyLightData size");
