// Source exposure: mixed (community declarations, CrashLogger PDB declarations and the contributor-owned pack).
// Code origin: original; the listing, community declarations and CrashLogger PDB declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffect, ReferenceEffect::~ReferenceEffect, ReferenceEffect::GetRTTI, ReferenceEffect::Detach, ReferenceEffect::Update, ReferenceEffect::GetManagerHandlesSaveLoad, ReferenceEffect::GetClearWhenCellIsUnloaded, ReferenceEffect::GetType, ReferenceEffect::SaveGame, ReferenceEffect::LoadGame, ReferenceEffect::FinishLoadGame, ReferenceEffect::Init, ReferenceEffect::Suspend, ReferenceEffect::Resume, ReferenceEffect::ClearTarget, ReferenceEffect::UpdateParentCell, ReferenceEffect::UpdatePosition, ReferenceEffect::GetAttachRoot, ReferenceEffect::GetAttached, ReferenceEffect::DetachImpl, BSPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffect::ReferenceEffect, ReferenceEffectController, controller, target, aimAtTarget, finished, ownController, pad42, pad44: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// nativeHandle: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/tempeffects/BSTempEffect.h"

class NiRTTI;
class ReferenceEffectController;

struct BSPointerHandle
{
    BSPointerHandle() :
        nativeHandle(0)
    {
    }

    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(BSPointerHandle) == 4, "BSPointerHandle size");

class ReferenceEffect : public BSTempEffect
{
public:
    virtual ~ReferenceEffect();  // 00
    virtual void* GetRTTI() const override;  // 02
    virtual void Detach();  // 27
    virtual bool Update(float a_arg1);  // 28
    virtual bool GetManagerHandlesSaveLoad() const;  // 2A
    virtual bool GetClearWhenCellIsUnloaded() const;  // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;  // 2C
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 2D
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 2E
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf);  // 2F
    virtual void Init();  // 36
    virtual void Suspend();  // 37
    virtual void Resume();  // 38
    virtual void ClearTarget();  // 39
    virtual void UpdateParentCell(NiAVObject* a_object);  // 3A
    virtual void UpdatePosition();  // 3B
    virtual NiAVObject* GetAttachRoot();  // 3C
    virtual bool GetAttached();  // 3D
    virtual void DetachImpl();  // 3E
    ReferenceEffect();  // compared: 0x5dafd0

    ReferenceEffectController* controller;  // 30
    BSPointerHandle target;                 // 38
    BSPointerHandle aimAtTarget;            // 3C
    bool finished;                          // 40
    bool ownController;                     // 41
    std::uint16_t pad42;                    // 42
    std::uint32_t pad44;                    // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");
