// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned listing and labelled declarations.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BSProceduralLightningController::SendGeomEvent, geometry and event source: CRASHLOGGER_PDB(59818@2026.10.24)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0.
// 0xffd880 BSProceduralLightningController::GetInterpolator
// 0xffd7d0 BSProceduralLightningController::GetInterpolatorID
// 0xffc810 BSProceduralLightningController::LoadBinary
// 0xffe540 BSProceduralLightningController::InterpolatorIsCorrectType
// 0xffc920 BSProceduralLightningController::RegisterStreamables
// 0xffdce0 BSProceduralLightningController::SendGeomEvent
// 0xffd8f0 BSProceduralLightningController::CreatePoseInterpolator
// CI hash: 0xffd8f0 ?CreatePoseInterpolator@BSProceduralLightningController@@UEAAPEAVNiInterpolator@@G@Z
// CI hash: 0xffd900 ?SynchronizePoseInterpolator@BSProceduralLightningController@@UEAAXPEAVNiInterpolator@@G@Z
// CI hash: 0xffd9e0 ?GuaranteeTimeRange@BSProceduralLightningController@@UEAAXMM@Z
// 0xffdb70 BSProceduralLightningController::Functionffdb70
// CI hash: 0xffdb70 ?Functionffdb70@BSProceduralLightningController@@QEAAXM@Z
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0xffd860 BSProceduralLightningController::Functionffd860
// 0xffe000 LightningDataffe000::LightningDataffe000
// CI hash: 0xffe000 ??0LightningDataffe000@@QEAA@XZ
// 0xffca50 BSProceduralLightningController::IsEqual
// CI hash: 0xffca50 ?IsEqual@BSProceduralLightningController@@UEAA_NPEAVNiObject@@@Z
// Reconstructed from the pinned image listing.
#include "BSProceduralLightningController.h"

// RVA 0xffd880, 12 bytes.
NiInterpolator* BSProceduralLightningController::CreatePoseInterpolator(std::uint16_t)
{
    return nullptr;
}

void BSProceduralLightningController::SynchronizePoseInterpolator(NiInterpolator*, std::uint16_t)
{
}

void BSProceduralLightningController::GuaranteeTimeRange(float, float)
{
}

NiInterpolator* BSProceduralLightningController::GetInterpolator(std::uint16_t a_index) const
{
    return interpolators[a_index];
}

// RVA 0xffd7d0, 24 bytes.
const char* BSProceduralLightningController::GetInterpolatorID(std::uint16_t a_index)
{
    if (a_index < 9) {
        return g_procLightningIDNames[a_index];
    }
    return nullptr;
}

// RVA 0xffc810, 99 bytes.
void BSProceduralLightningController::LoadBinary(NiStream& a_stream)
{
    NiTimeController_LoadBinary(this, a_stream);
    for (std::size_t i = 9; i != 0; --i) {
        StreamReadSlot(a_stream);
    }
    ReadStreamSubA(&subA, a_stream);
    ReadStreamSubB(subB, a_stream);
    StreamReadSlot(a_stream);
}

// RVA 0xffe540, 113 bytes.
bool BSProceduralLightningController::InterpolatorIsCorrectType(NiInterpolator* a_interpolator, std::uint16_t a_index) const
{
    if (a_index > 1) {
        if (a_index > 8 || a_interpolator == nullptr) {
            return false;
        }
        for (const NiRTTI* rtti = a_interpolator->GetRTTI(); rtti != nullptr; rtti = rtti->parent) {
            if (rtti == &NiRTTI_NiFloatInterpolator) {
                return true;
            }
        }
        return false;
    }
    if (a_interpolator == nullptr) {
        return false;
    }
    return a_interpolator->GetRTTI() == &NiRTTI_NiBoolTimelineInterpolator;
}

// RVA 0xffc920, 142 bytes.
bool BSProceduralLightningController::RegisterStreamables(NiStream& a_stream)
{
    bool result = NiTimeController_RegisterStreamables(this, a_stream);
    if (result) {
        NiInterpolator** slot = interpolators;
        for (std::size_t i = 9; i != 0; --i) {
            if (*slot) {
                (*slot)->RegisterStreamables(a_stream);
            }
            ++slot;
        }
        if (object100) {
            object100->RegisterStreamables(a_stream);
        }
    }
    return result;
}

// Retained generated leaf; its byte-match evidence is renewed with this unit.
// GetInterpolatorCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t BSProceduralLightningController::GetInterpolatorCount() const
{
    return 0x9;
}

// RVA 0xffd860, 13 bytes. Reads the value behind a_ref and returns the result of the interface virtual unk49.
void* BSProceduralLightningController::Functionffd860(void** a_ref)
{
    void* value = *a_ref;
    return unk49(value);
}

// Publish the current geometry to listeners.
void BSProceduralLightningController::SendGeomEvent()
{
    BSProceduralGeomEvent event{geometry};
    geometryEvents.SendEvent(event);
}

// Set up empty lightning data with the default start point and room for 32 points.
LightningDataffe000::LightningDataffe000()
    : unk00()
    , unk08(0)
    , unk10(0)
    , unk18(0)
    , unk20(0)
    , unk28(0)
    , unk2C(g_lightningX)
    , unk30(g_lightningY)
    , unk34(g_lightningZ)
    , unk38(0)
    , points(32)
{
}

// Functionffdb70: GUESS(low); evaluates interpolators 2 to 4 at a_time into the three 16-bit values of subA
void BSProceduralLightningController::Functionffdb70(float a_time)
{
    if (interpolators[2]) {
        float value = 0.0f;
        interpolators[2]->Update5(a_time, nullptr, value);
        subA.unk00 = static_cast<std::int16_t>(static_cast<std::int32_t>(value));
    }
    if (interpolators[3]) {
        float value = 0.0f;
        interpolators[3]->Update5(a_time, nullptr, value);
        subA.unk02 = static_cast<std::int16_t>(static_cast<std::int32_t>(value));
    }
    if (interpolators[4]) {
        float value = 0.0f;
        interpolators[4]->Update5(a_time, nullptr, value);
        subA.unk04 = static_cast<std::int16_t>(static_cast<std::int32_t>(value));
    }
}

// RVA 0xffca50, 345 bytes.
bool BSProceduralLightningController::IsEqual(NiObject* a_object)
{
    auto* other = static_cast<BSProceduralLightningController*>(a_object);
    bool result = NiTimeController_IsEqual(this, a_object);
    for (int i = 0; i < 9; ++i) {
        result = result & (interpolators[i] == other->interpolators[i]);
    }
    result = result & CompareSubA(&subA, &other->subA);
    bool equal = result & CompareSubB(subB, other->subB);
    if (object100 && object100->IsEqual(other->object100)) {
        return equal;
    }
    if (!object100 && !other->object100) {
        return equal;
    }
    return false;
}
