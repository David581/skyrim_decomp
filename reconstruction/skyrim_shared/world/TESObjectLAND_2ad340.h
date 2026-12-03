// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadedLandData, loadedData, mesh, NiNode, children, NiAVObject, BSGeometry, NiProperty, NiTArray, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::Function2ad340 (CrashLogger placeholder name sub_140255500 not kept), shaderProperty (BSGeometry property slot 1), NiProperty::value108, GetQuadrantGeometry, vtable, GetSize, pad000, pad00, pad110, pad40: GUESS(low)
#pragma once

#include <cstdint>

class NiProperty
{
public:
    std::uint8_t pad000[0x108];
    float        value108;  // 108
};

class NiAVObject
{
public:
    std::uint8_t pad000[0x110];
};

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t pad110[0x18];
    NiProperty*  shaderProperty;  // 128
};

struct NiTArray
{
    std::uint16_t GetSize() const { return _freeIdx; }

    void*         vtable;      // 00
    NiAVObject**  _data;       // 08
    std::uint16_t _capacity;   // 10
    std::uint16_t _freeIdx;    // 12
    std::uint16_t _size;       // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    NiTArray children;  // 110
};

struct LoadedLandData
{
    NiNode* mesh[4];  // 00
};

class TESObjectLAND
{
public:
    // CrashLogger's prototype returns void; its callers compare the float result.
    float Function2ad340() const;  // compared: 0x2ad340

    const BSGeometry* GetQuadrantGeometry(int a_quadrant) const
    {
        if (!loadedData) {
            return nullptr;
        }
        const NiNode* const node = loadedData->mesh[a_quadrant];
        if (node && node->children.GetSize() > 0) {
            return static_cast<BSGeometry*>(node->children._data[0]);
        }
        return nullptr;
    }

    std::uint8_t    pad00[0x40];
    LoadedLandData* loadedData;  // 40
};
