// Code origin: declarations written for this unit from CommonLibSSE-NG names and layouts; the header carries the matched exemplar declarations and may declare more than the compared code needs. Stamped as a twin of matched 0xf99aa0 (gamebryo/niparticle/NiParticleSystem): source copied, names replaced by placeholders.
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Source exposure: mixed (community declarations and the contributor-owned pack;
// bases, sizes and slots are community hypotheses).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticles::LoadBinary, NiParticles::RegisterStreamables, NiParticles::SaveBinary, NiParticles::IsEqual, BSGeometry::SetSelectiveUpdateFlags, BSGeometry::UpdateDownwardPass, BSGeometry::UpdateSelectedDownwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ownerf99b20: GUESS(low) STANDIN
// UpdateSystemForPass, GetModifierByName, modifierList, unk180, unk184, unk188, lastUpdate, resetSystem, dynamicBounds, isWorldspace, pad193, pad194: GUESS(low) STANDIN
#pragma once
#include "NiParticleSystem.h"

class Ownerf99b20 : public NiParticles
{
public:
    void LoadBinary(NiStream& a_stream) override;
    bool RegisterStreamables(NiStream& a_stream) override;
    void SaveBinary(NiStream& a_stream) override;
    bool IsEqual(NiObject* a_object) override;
    void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid) override;
    void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;
    void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;

    void UpdateSystemForPass(NiUpdateData& a_data);
    NiPSysModifier* GetModifierByName(const BSFixedString& a_name);

    NiTPointerList modifierList;  // 168
    float unk180;  // 180
    float unk184;  // 184
    float unk188;  // 188
    float lastUpdate;  // 18C
    bool resetSystem;  // 190
    bool dynamicBounds;  // 191
    bool isWorldspace;  // 192
    std::uint8_t pad193;  // 193
    std::uint32_t pad194;  // 194
};
static_assert(sizeof(Ownerf99b20) == 0x198, "Ownerf99b20 size");
