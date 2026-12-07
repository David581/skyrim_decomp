// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, BSGeometry, BSMultiStreamInstanceTriShape: EXE_RTTI
// SetGrassFade: CRASHLOGGER_PDB(59818@2026.10.24)
// AsGeometry, type, kMultiStreamInstanceTriShape, children, NiTArray, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESGrassManager, TESGrassManager::SetShaderFadeStart, fadeDistance, grassNode, instanceFadeEnd, Slot01 to Slot06, unk08, unk10, unk70, unk158: GUESS(low)
// g_grassFadeLimit20793e8, g_grassFadeScale2079390: GUESS(low); writable data, read on every call
#pragma once

#include <cstdint>

class BSGeometry;

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual BSGeometry* AsGeometry();  // 07
};

template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();

    // 08
    T* _data;
    // 10
    std::uint16_t _capacity;
    // 12
    std::uint16_t _freeIdx;
    // 14
    std::uint16_t _size;
    // 16
    std::uint16_t _growthSize;
};

class NiNode : public NiAVObject
{
public:
    // 08
    std::uint8_t unk08[0x108];
    // 110
    NiTArray<NiAVObject*> children;
};

class BSGeometry : public NiAVObject
{
public:
    enum Type : std::uint8_t
    {
        kMultiStreamInstanceTriShape = 10
    };

    // 08
    std::uint8_t unk08[0x148];
    // 150
    Type type;
    // 151
    std::uint8_t unk151[0x7];
    // 158
    std::uint8_t unk158[0x28];
    // 180
    float instanceFadeEnd;
};

void SetGrassFade(float fadeStartNear, float fadeEndNear, float fadeStart, float fadeEnd);

extern float g_grassFadeLimit20793e8;
extern float g_grassFadeScale2079390;

class TESGrassManager
{
public:
    // Pushes the grass fade distances to the shader and to every instanced grass shape.
    void SetShaderFadeStart();  // compared: 0x208f60

    // 00
    std::uint8_t unk00[0x60];
    // 60
    float fadeDistance;
    // 68
    NiNode* grassNode;
};
