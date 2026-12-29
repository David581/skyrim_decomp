// Source exposure: mixed (the pinned image listing and its RTTI; community headers and sibling source through NiAVObject.h; sibling source).
// Code origin: original declarations from the pinned image listing; the scene graph classes come from the merged header included below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionData_f20350: STANDIN EXE_RTTI
// CreateCollisionData_f20350, Functionf23900: GUESS(low)
// m_kLocalVelocity, m_kWorldVelocity, m_ePropagationMode, m_eCollisionMode, m_pkModelABV: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the names in the merged NiCollisionData_f23740.h
// unk38, unk40, unk48, unk50, unk58, unk68, unk70, unk71, unk72, unk73, unk74, unk75, unk76: GUESS(low); the fields of the merged NiCollisionData_f23740.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject.h"

// The collision data of one scene object. The merged NiCollisionData view has neither the constructor nor the
// method used here, and it declares its own NiPoint3, so it cannot be included together with NiAVObject.h.
class NiCollisionData_f20350 : public NiCollisionObject
{
public:
    // The engine heap; the caller tests the result before the constructor runs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit NiCollisionData_f20350(NiAVObject* a_sceneObject);  // callee at 0xf23740, declared only

    void Functionf23900();  // callee at 0xf23900, declared only; empty in the pinned image

    NiPoint3     m_kLocalVelocity;    // 18
    NiPoint3     m_kWorldVelocity;    // 24
    std::int32_t m_ePropagationMode;  // 30
    std::int32_t m_eCollisionMode;    // 34
    void*        unk38;               // 38
    void*        unk40;               // 40
    void*        unk48;               // 48
    void*        unk50;               // 50
    void*        unk58;               // 58
    void*        m_pkModelABV;        // 60
    void*        unk68;               // 68
    bool         unk70;               // 70
    bool         unk71;               // 71
    bool         unk72;               // 72
    bool         unk73;               // 73
    bool         unk74;               // 74
    bool         unk75;               // 75
    bool         unk76;               // 76
};
static_assert(sizeof(NiCollisionData_f20350) == 0x78, "the size the function requests");

void CreateCollisionData_f20350(NiAVObject* a_object);  // compared: 0xf20350
