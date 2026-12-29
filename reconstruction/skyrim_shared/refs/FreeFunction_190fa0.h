// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 sibling similarity).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400bbcf0.cpp:119 resembles ScopedMemoryContext::ScopedMemoryContext (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d21b90.cpp:60 resembles ScopedMemoryContext::~ScopedMemoryContext (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_e_f4.cpp:194 resembles BSMultiBound::operator new (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_e_f4.cpp:154 resembles BSMultiBoundOBB::operator new (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// TESForm, TESObjectREFR, angle, location, BSPointerHandle, BSMultiBoundAABB, BSMultiBoundOBB, BSMultiBoundRoom, center, size, rotation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckBound, WithinFrustum, CompletelyWithinFrustum, GetNiBound, MoveToWorld: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSMultiBoundNode, BSMultiBoundNode::multiBound, cullingMode, lastAccumTime: CRASHLOGGER_PDB(59818@2026.10.24)
// GetType, GetLength, GetWithinPoint, SetCenter, BSMultiBoundShape, BSMultiBound, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetTransform, BSMultiBoundAABB::BSMultiBoundAABB: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// ScopedMemoryContext, g_memoryContext_tls_0x768: from gamebryo/nimain/BSMultiIndexTriShape_1575020.h, labelled there
// g_identityMatrix20ced98: from gamebryo/nianimation/NiTransformController_f69c90.h, labelled there
// Function301a50, unk08, unk30, unk60, unk18, unk40, unk64, unk138, unk28, unk38, handle, previous, a_context, a_handle, a_out, a_size, a_transform, a_targetBound, a_planes, a_bound, room, ref, shape, bound, box, context, transform, CreateMultiBound190fa0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiNode_ee1330.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Selects the memory context of the thread for a scope and restores the previous one.
class ScopedMemoryContext
{
public:
    explicit ScopedMemoryContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~ScopedMemoryContext() { g_memoryContext_tls_0x768 = previous; }

    std::uint32_t previous;
};

extern const NiMatrix3 g_identityMatrix20ced98;  // ones on the diagonal, zeros elsewhere

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    NiPoint3* Function301a50();                         // callee at 0x301a50
    void      GetTransform(NiTransform& a_transform) const;  // callee at 0x2eee20

    std::uint8_t unk30[0x18];  // 30
    NiPoint3     angle;        // 48
    NiPoint3     location;     // 54
};
static_assert(offsetof(TESObjectREFR, angle) == 0x48, "TESObjectREFR::angle offset");

class NiBound;
class NiFrustumPlanes;
class BSMultiBound;

// The shape of a multibound, with the slots of the newer community declarations.
class BSMultiBoundShape : public NiObject
{
public:
    virtual std::uint32_t GetType() const = 0;                                       // 25
    virtual float         GetLength() = 0;                                           // 26
    virtual std::uint32_t CheckBound(const NiBound& a_targetBound) const = 0;        // 28
    virtual std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const = 0;   // 27
    virtual bool          WithinFrustum(const NiFrustumPlanes& a_planes) const = 0;  // 29
    virtual bool          CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const = 0;  // 2A
    virtual void          GetNiBound(NiBound& a_bound) const = 0;                    // 2B
    virtual bool          GetWithinPoint(const NiPoint3& a_pos) const;               // 2C
    virtual void          SetCenter(const NiPoint3& a_center);                       // 2D
    virtual bool          MoveToWorld(const NiTransform& a_transform);               // 2E

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBound : public NiObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMultiBound();  // callee at 0xfcd890

    std::uint32_t                unk10;  // 10
    NiPointer<BSMultiBoundShape> data;   // 18
};
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    BSMultiBoundAABB();  // callee at 0xfcea20

    std::uint32_t GetType() const override;                                    // 25
    float         GetLength() override;                                        // 26
    std::uint32_t CheckBound(const NiBound& a_targetBound) const override;     // 28
    std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const override;  // 27
    bool          WithinFrustum(const NiFrustumPlanes& a_planes) const override;  // 29
    bool          CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const override;  // 2A
    void          GetNiBound(NiBound& a_bound) const override;                 // 2B

    std::uint32_t unk18;   // 18
    NiPoint3      center;  // 1C
    std::uint32_t unk28;   // 28
    NiPoint3      size;    // 2C
    std::uint32_t unk38[2];  // 38
};
static_assert(sizeof(BSMultiBoundAABB) == 0x40, "BSMultiBoundAABB size");

class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMultiBoundOBB();  // callee at 0xfcf800

    NiMatrix3    rotation;  // 40
    std::uint8_t unk64[4];  // 64
};
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");

class BSMultiBoundNode : public NiNode
{
public:
    NiPointer<BSMultiBound> multiBound;     // 128
    std::uint32_t           cullingMode;    // 130
    float                   lastAccumTime;  // 134
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

class BSMultiBoundRoom : public BSMultiBoundNode
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMultiBoundRoom();  // callee at 0xfcdb70

    std::uint8_t unk138[0x60];  // 138
};
static_assert(sizeof(BSMultiBoundRoom) == 0x198, "BSMultiBoundRoom size");

// Makes a room with a multibound placed and sized from the reference the handle names; null when there is no such
// reference. The object it makes is built by the constructor of the room at 0xfcdb70; TESObjectREFR_301be0.h, which declares
// this function with a BSMultiBound result, has the wrong type there.
BSMultiBoundRoom* CreateMultiBound190fa0(BSPointerHandle<TESObjectREFR> a_handle);  // compared: 0x190fa0
