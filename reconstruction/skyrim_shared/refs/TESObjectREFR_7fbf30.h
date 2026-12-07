// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR::SetAngleFromRotationMatrix, TESObjectREFR::SetRotationX: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, NiAVObject, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtractAngles7fbf30, TESObjectREFR::ApplyRotationZ, g_angleMin192afdc, g_angleMax192afd0, NiPoint3::unk0C: GUESS(low)
#pragma once

#include <cstdint>

class NiAVObject;

struct NiPoint3
{
    float x;
    float y;
    float z;
    float unk0C;
};

extern const float g_angleMin192afdc;
extern const float g_angleMax192afd0;

void ExtractAngles7fbf30(NiAVObject* a_node, float& a_outFirst, float& a_outSecond, NiPoint3& a_outPos);

class TESObjectREFR
{
public:
    void SetAngleFromRotationMatrix(NiAVObject* a_node);
    void SetRotationX(float a_angle);
    void ApplyRotationZ(float a_angle);
};
