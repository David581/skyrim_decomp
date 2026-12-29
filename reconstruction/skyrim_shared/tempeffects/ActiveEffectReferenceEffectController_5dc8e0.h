// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// ActiveEffectReferenceEffectController, ActiveEffectReferenceEffectController::GetTargetReference, ActiveEffectReferenceEffectController::~ActiveEffectReferenceEffectController, ActiveEffectReferenceEffectController::HandleEvent, ActiveEffectReferenceEffectController::GetElapsedTime, ActiveEffectReferenceEffectController::GetScale, ActiveEffectReferenceEffectController::SwitchAttachedRoot, ActiveEffectReferenceEffectController::GetSourcePosition, ActiveEffectReferenceEffectController::GetUseSourcePosition, ActiveEffectReferenceEffectController::GetNoInitialFlare, ActiveEffectReferenceEffectController::GetEffectPersists, ActiveEffectReferenceEffectController::GetGoryVisuals, ActiveEffectReferenceEffectController::RemoveHitEffect, ActiveEffectReferenceEffectController::GetHitEffectArt, ActiveEffectReferenceEffectController::GetHitEffectShader, ActiveEffectReferenceEffectController::GetManagerHandlesSaveLoad, ActiveEffectReferenceEffectController::EffectShouldFaceTarget, ActiveEffectReferenceEffectController::GetFacingTarget, ActiveEffectReferenceEffectController::SetWindPoint, ActiveEffectReferenceEffectController::GetWindPoint, ActiveEffectReferenceEffectController::GetAllowNo3D, ActiveEffectReferenceEffectController::SaveGame, ActiveEffectReferenceEffectController::LoadGame, ReferenceEffectController::~ReferenceEffectController, ReferenceEffectController::HandleEvent, ReferenceEffectController::GetElapsedTime, ReferenceEffectController::GetScale, ReferenceEffectController::SwitchAttachedRoot, ReferenceEffectController::GetSourcePosition, ReferenceEffectController::GetUseSourcePosition, ReferenceEffectController::GetNoInitialFlare, ReferenceEffectController::GetEffectPersists, ReferenceEffectController::GetGoryVisuals, ReferenceEffectController::RemoveHitEffect, ReferenceEffectController::GetTargetReference, ReferenceEffectController::GetHitEffectArt, ReferenceEffectController::GetHitEffectShader, ReferenceEffectController::GetManagerHandlesSaveLoad, ReferenceEffectController::GetAttachRoot, ReferenceEffectController::GetParticleAttachExtent, ReferenceEffectController::GetUseParticleAttachExtent, ReferenceEffectController::GetDoParticles, ReferenceEffectController::GetParticlesUseLocalSpace, ReferenceEffectController::GetUseRootWorldRotate, ReferenceEffectController::GetIsRootActor, ReferenceEffectController::GetClearWhenCellIsUnloaded, ReferenceEffectController::EffectShouldFaceTarget, ReferenceEffectController::GetFacingTarget, ReferenceEffectController::GetShaderUseParentCell, ReferenceEffectController::EffectAttachesToCamera, ReferenceEffectController::EffectRotatesWithCamera, ReferenceEffectController::GetAllowTargetRoot, ReferenceEffectController::IsReadyForAttach, ReferenceEffectController::SetWindPoint, ReferenceEffectController::GetWindPoint, ReferenceEffectController::GetAllowNo3D, ReferenceEffectController::SaveGame, ReferenceEffectController::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffectController, BSFixedString, NiNode, NiPoint3, ReferenceEffect, BGSArtObject, TESEffectShader, BGSSaveGameBuffer, BGSLoadGameBuffer, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffectReferenceEffectController::GetTargetReference: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk14, unk18: GUESS(low)
// targetHandle: GUESS(low); the handle GetTargetReference resolves
// TESObjectREFR, BSPointerHandle: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/TESObjectREFR_205ff0.h"

class BSFixedString;
class NiNode;
class NiPoint3;
class ReferenceEffect;
class BGSArtObject;
class TESEffectShader;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class NiAVObject;

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
    virtual float GetElapsedTime();  // 02
    virtual float GetScale();  // 03
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 04
    virtual const NiPoint3& GetSourcePosition();  // 05
    virtual bool GetUseSourcePosition();  // 06
    virtual bool GetNoInitialFlare();  // 07
    virtual bool GetEffectPersists();  // 08
    virtual bool GetGoryVisuals();  // 09
    virtual void RemoveHitEffect(ReferenceEffect* a_refEffect);  // 0A
    virtual TESObjectREFR* GetTargetReference() = 0;  // 0B
    virtual BGSArtObject* GetHitEffectArt() = 0;  // 0C
    virtual TESEffectShader* GetHitEffectShader() = 0;  // 0D
    virtual bool GetManagerHandlesSaveLoad() = 0;  // 0E
    virtual NiAVObject* GetAttachRoot();  // 0F
    virtual float GetParticleAttachExtent();  // 10
    virtual bool GetUseParticleAttachExtent();  // 11
    virtual bool GetDoParticles();  // 12
    virtual bool GetParticlesUseLocalSpace();  // 13
    virtual bool GetUseRootWorldRotate();  // 14
    virtual bool GetIsRootActor();  // 15
    virtual bool GetClearWhenCellIsUnloaded();  // 16
    virtual bool EffectShouldFaceTarget();  // 17
    virtual TESObjectREFR* GetFacingTarget();  // 18
    virtual bool GetShaderUseParentCell();  // 19
    virtual bool EffectAttachesToCamera();  // 1A
    virtual bool EffectRotatesWithCamera();  // 1B
    virtual bool GetAllowTargetRoot();  // 1C
    virtual bool IsReadyForAttach();  // 1D
    virtual void SetWindPoint(const NiPoint3& a_point);  // 1E
    virtual const NiPoint3& GetWindPoint();  // 1F
    virtual bool GetAllowNo3D();  // 20
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 21
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 22
};
static_assert(sizeof(ReferenceEffectController) == 0x8, "ReferenceEffectController size");

class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
public:
    virtual ~ActiveEffectReferenceEffectController() ;  // 00
    virtual void HandleEvent(const BSFixedString& a_event) ;  // 01
    virtual float GetElapsedTime() ;  // 02
    virtual float GetScale() ;  // 03
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot) ;  // 04
    virtual const NiPoint3& GetSourcePosition() ;  // 05
    virtual bool GetUseSourcePosition() ;  // 06
    virtual bool GetNoInitialFlare() ;  // 07
    virtual bool GetEffectPersists() ;  // 08
    virtual bool GetGoryVisuals() ;  // 09
    virtual void RemoveHitEffect(ReferenceEffect* a_refEffect) ;  // 0A
    virtual TESObjectREFR* GetTargetReference();  // compared: 0x5dc8e0  // slot 0B
    virtual BGSArtObject* GetHitEffectArt() ;  // 0C
    virtual TESEffectShader* GetHitEffectShader() ;  // 0D
    virtual bool GetManagerHandlesSaveLoad() ;  // 0E
    virtual bool EffectShouldFaceTarget() ;  // 17
    virtual TESObjectREFR* GetFacingTarget() ;  // 18
    virtual void SetWindPoint(const NiPoint3& a_point) ;  // 1E
    virtual const NiPoint3& GetWindPoint() ;  // 1F
    virtual bool GetAllowNo3D() ;  // 20
    virtual void SaveGame(BGSSaveGameBuffer* a_buf) ;  // 21
    virtual void LoadGame(BGSLoadGameBuffer* a_buf) ;  // 22

    void*                          unk08;         // 08
    BSPointerHandle<TESObjectREFR> targetHandle;  // 10
    std::uint32_t                  unk14;         // 14
    std::uint64_t                  unk18;         // 18
};
static_assert(offsetof(ActiveEffectReferenceEffectController, targetHandle) == 0x10, "ActiveEffectReferenceEffectController::targetHandle offset");
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController size");
