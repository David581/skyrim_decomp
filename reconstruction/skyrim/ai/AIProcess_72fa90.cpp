// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AIProcess::ProcessAcquire_MiddleHigh, after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_1_f4.cpp:221 (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x72fa90 AIProcess::ProcessAcquire_MiddleHigh
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_1_f4.cpp:221 (ProcessAcquire_MiddleHigh)
// apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SkipAcquireStep, apPackage, kNoRadius, kProcedureWithExtraStep: GUESS(low)
// pPackage, iTargetCount, pPackTarg, spTarget, hRef, pTarget, spPackTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "AIProcess_72fa90.h"

namespace
{
    // The radius for a package that has no extra distance.
    constexpr float kNoRadius = -1.0f;
    // The kind of procedure that has one step more to skip.
    constexpr std::int32_t kProcedureWithExtraStep = 0x18;
}

// Goes on to the step after the acquiring; a kind of procedure with a step more skips that one too.
inline void AIProcess::SkipAcquireStep(Actor* apActor, const TESPackage* apPackage)
{
    if (apPackage->ePROCEDURE_TYPE == kProcedureWithExtraStep) {
        AddToProcedureIndexRunning(apActor, 2);
    } else {
        AddToProcedureIndexRunning(apActor, 1);
    }
}

// Has an actor of middle high level take what its package wants: one object of the list after the other for a find package, else the
// target of the package, until the wanted number is reached.
void AIProcess::ProcessAcquire_MiddleHigh(Actor* apActor)
{
    TESPackage* const pPackage = GetPackageThatIsRunning();
    if (pPackage) {
        std::int32_t iTargetCount = 1;
        if (pPackage->pPackTarg) {
            iTargetCount = pPackage->GetInitialTargetCount();
        }
        PackageTarget* const pPackTarg = pPackage->pPackTarg;
        BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> spTarget(hTarget);
        if (pPackage->GetPackType() == PTYPE_FIND && pPackTarg &&
            (pPackTarg->GetTargObjectType() == PACKAGE_OBJECT_16 || pPackTarg->GetTargObjectType() == PACKAGE_OBJECT_WORN_ITEMS)) {
            Function72f420(apActor, true);
            if (GetProcedureIndexRunning() > 1) {
                if (!ObjectList.IsEmpty()) {
                    AddToProcedureIndexRunning(apActor, -1);
                    pAcquireObject = ObjectList.GetItem();
                    ObjectList.Remove(pAcquireObject);
                    const BSPointerHandle<TESObjectREFR> hRef = pAcquireObject->hRef;
                    SetTarget(apActor, hRef);
                } else {
                    AddToProcedureIndexRunning(apActor, 1);
                    static_cast<TESNPC*>(apActor->pObjectReference)->Function3c4440(apActor, true, true, false, true);
                }
            }
        } else {
            if (Function732930(apActor, iTargetCount)) {
                if (GetRunOncePackage()) {
                    SkipAcquireStep(apActor, pPackage);
                } else if (pPackage->IsActorAtLocation(apActor, false, kNoRadius, false) || pPackage->GetPackType() == PTYPE_ESCORT) {
                    SkipAcquireStep(apActor, pPackage);
                } else {
                    SetProcedureIndexRunning(0);
                }
                return;
            }
            if (!spTarget || spTarget->IsDeleted() || spTarget->IsDisabled()) {
                SetTargetForPackage(apActor);
                HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(hTarget, spTarget);
            }
            if (!spTarget) {
                AddToProcedureIndexRunning(apActor, 1);
            } else {
                if (spTarget->IsActor()) {
                    if (pAcquireObject) {
                        if (pAcquireObject->eType == ACQUIRE_TYPE_PICKPOCKET) {
                            Function72f420(apActor, false);
                        } else {
                            Function731f20(apActor);
                        }
                    }
                } else if (pAcquireObject) {
                    Function72f420(apActor, false);
                } else {
                    PackageTarget* const pTarget = pPackage->pPackTarg;
                    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> spPackTarget(pTarget->GetTargReference());
                    // NOTE: original looks whether there is a target only after it has asked it for its reference. So this is a test of its own;
                    // the next one is about the reference.
                    if (!pTarget) {
                        AddToProcedureIndexRunning(apActor, 1);
                        return;
                    }
                    if (!spPackTarget || spPackTarget.get() != spTarget.get()) {
                        AddToProcedureIndexRunning(apActor, 1);
                        return;
                    }
                    Function72f420(apActor, true);
                }
                if (apActor->GetCurrentProcessType() != PROCESS_TYPE_MIDDLE_HIGH || apActor->GetDesiredProcessLevel() != PROCESS_TYPE_MIDDLE_HIGH) {
                    return;
                }
                if (Function732930(apActor, iTargetCount)) {
                    if (GetRunOncePackage()) {
                        SkipAcquireStep(apActor, pPackage);
                    } else if (pPackage->IsActorAtLocation(apActor, false, kNoRadius, false) || pPackage->GetPackType() == PTYPE_ESCORT) {
                        SkipAcquireStep(apActor, pPackage);
                    } else {
                        SetProcedureIndexRunning(0);
                    }
                    return;
                }
            }
        }
    }
}
