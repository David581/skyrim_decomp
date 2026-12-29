// Source exposure: mixed (the pinned image listing; executable RTTI; community declarations, CrashLogger PDB names and other sources through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the matrix product is the one of the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectParticle: EXE_RTTI
// TESObjectCELL, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only
// SpawnTurned4ae870, SpawnParticle_4aeaf0, GetMatrixAlongfddf10, GetRandomNumber4ae870, SetRotationZ4ae870, every parameter and local: GUESS(low); 0x4aeaf0 is named as in skyrim_shared/actors/Actor_67a7e0.h
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiMatrix3_ede280.h"
#include "generated/crashlogger_pdb/types/NiPoint3.h"
#include "unmapped/support/FreeFunction_1b53a0.h"

class NiAVObject;
class TESObjectCELL;

// Starts a particle effect in a cell.
void SpawnParticle_4aeaf0(TESObjectCELL* a_cell, float a_lifetime, const char* a_model, const NiMatrix3& a_rotation, const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_target);  // callee at 0x4aeaf0

// Makes a rotation that points one axis along a direction.
void GetMatrixAlongfddf10(const NiPoint3& a_direction, NiMatrix3& a_rotation);  // callee at 0xfddf10

// A particle effect. Partial view: only the function of this unit.
class BSTempEffectParticle
{
public:
    static void SpawnTurned4ae870(TESObjectCELL* a_cell, float a_lifetime, const char* a_model, const NiPoint3& a_direction, const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_target);  // compared: 0x4ae870
};
