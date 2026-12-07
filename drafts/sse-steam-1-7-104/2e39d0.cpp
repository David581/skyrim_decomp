// Near miss: 32.7% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e39d0 TESObjectREFR::GetPlacedFormType2e39d0
// Adapted bodies: none
#include "include/2e39d0/TESObjectREFR_2e39d0.h"

PlacedFormType2e39d0 TESObjectREFR::GetPlacedFormType2e39d0() const
{
    TESBoundObject* base = data.objectReference;
    if (base) {
        switch (base->formType) {
        case kNonPlayerCharacter:
            return kPlacedCharacter;
        case kProjectileForm:
            switch (static_cast<BGSProjectile*>(base)->data.GetTypeBits()) {
            case ProjectileWord2e39d0::kMissileBit:
                return kPlacedMissile;
            case ProjectileWord2e39d0::kGrenadeBit:
                return kPlacedGrenade;
            case ProjectileWord2e39d0::kBeamBit:
                return kPlacedBeam;
            case ProjectileWord2e39d0::kFlameBit:
                return kPlacedFlamethrower;
            case ProjectileWord2e39d0::kConeBit:
                return kPlacedCone;
            case ProjectileWord2e39d0::kBarrierBit:
                return kPlacedBarrier;
            case ProjectileWord2e39d0::kArrowBit:
                return kPlacedArrow;
            default:
                break;
            }
            break;
        case kHazardForm:
            return kPlacedHazard;
        default:
            break;
        }
    }
    return kPlacedReference;
}
