// Source exposure: mixed (community headers; CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing, CrashLogger PDB names and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, BSRangeNode, BSDamageStage: EXE_RTTI
// ProcessDamageStages: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiTObjectArray, GetRTTI, AsNode, DeleteThis, baseRTTI, children, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI_BSDamageStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the RTTI object BSDamageStage's GetRTTI returns, bound by position
// Functionfdd820, top, stage, node, rtti, i, gap08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

class NiRTTI
{
public:
    const char*   name;
    // 08
    const NiRTTI* baseRTTI;
};
static_assert(0x10 == sizeof(NiRTTI), "runtime type record size");

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void          DeleteThis();
    virtual const NiRTTI* GetRTTI() const;
    virtual NiNode*       AsNode();

    // Walks the object tree and hands the stage to every damage stage node.
    static void ProcessDamageStages(NiAVObject* top, std::uint32_t stage);
};

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    // 08
    T*            _data;
    // 10
    std::uint16_t _capacity;
    std::uint16_t _freeIdx;
    std::uint16_t _size;
    std::uint16_t _growthSize;
};

class NiNode : public NiAVObject
{
public:
    std::uint8_t                  gap08[0x108];
    // 110
    NiTObjectArray<NiAVObject*>   children;
};
static_assert(0x122 == offsetof(NiNode, children) + 0x12, "child count offset");

class BSRangeNode : public NiNode
{
public:
    void Functionfdd820(std::uint8_t stage);
};

class BSDamageStage : public BSRangeNode
{
};

extern const NiRTTI NiRTTI_BSDamageStage;
