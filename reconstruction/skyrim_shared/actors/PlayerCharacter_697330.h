// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, NiAVObject, NiNode, BSGeometry, BSFadeNode, NiSkinInstance, NiSkinData: EXE_RTTI
// AsNode, AsFadeNode, AsGeometry: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, skinInstance, skinData, bones: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function697330, Slot01, Slot02, Slot04, Slot06, childList, childCount, boneCount, pointee, gap08, gap110, gap120, gap124, gap00, gap18: GUESS(low)
// g_trackedObjects32427a0, g_trackedObjectCount3242fa0: GUESS(low)
#pragma once

#include <cstdint>

class NiNode;
class BSFadeNode;
class BSGeometry;

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void        Slot01();
    virtual void        Slot02();
    virtual NiNode*     AsNode();
    virtual void        Slot04();
    virtual BSFadeNode* AsFadeNode();
    virtual void        Slot06();
    virtual BSGeometry* AsGeometry();

    std::uint8_t gap08[0x108];
};

template <class T>
class NiPointer
{
public:
    operator T*() const { return pointee; }

    T* pointee;
};

class NiNode : public NiAVObject
{
public:
    std::uint8_t   gap110[0x8];
    // 118
    NiPointer<NiAVObject>* childList;
    std::uint16_t  gap120;
    // 122
    std::uint16_t  childCount;
    std::uint32_t  gap124;
};

class NiSkinData
{
public:
    std::uint8_t  gap00[0x58];
    // 58
    std::uint32_t boneCount;
};

class NiSkinInstance
{
public:
    std::uint8_t gap00[0x10];
    // 10
    NiSkinData*  skinData;
    std::uint8_t gap18[0x10];
    // 28
    NiAVObject** bones;
};

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t    gap110[0x20];
    // 130
    NiSkinInstance* skinInstance;
};

extern NiAVObject*   g_trackedObjects32427a0[0x100];
extern std::uint32_t g_trackedObjectCount3242fa0;

class PlayerCharacter
{
public:
    bool Function697330(NiAVObject* object, void* context);
};
