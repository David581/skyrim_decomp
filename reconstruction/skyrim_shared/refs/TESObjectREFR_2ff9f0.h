// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESObjectREFR, TESObjectREFR::extraList, TESBoundObject, TESForm, TESForm::formType, kFurniture, kUsedMarkers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESObjectREFR::objectReference: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2ff9f0, RemoveUsedMarkers, a_list, a_furniture, unk08, unk10, unk18, unk1B, unk1C, unk20, unk28, unk30, unk38, unk48, unk50, unk58, unk60, unk68: GUESS(low)
// ExtraDataListBase, ExtraDataType, BSExtraData: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../extradata/ExtraDataListBase.h"

// The form type of furniture.
constexpr std::uint8_t kFurniture = 0x28;

// The record of the places of a piece of furniture that are taken; the included list of kinds does not have it.
constexpr ExtraDataType kUsedMarkers = static_cast<ExtraDataType>(0x12);

// A partial view of the common base of all forms.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint16_t unk18;     // 18
    std::uint8_t  formType;  // 1A
    std::uint8_t  unk1B;     // 1B
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// No data members: partial view.
class TESBoundObject : public TESForm {};

// A partial view of a placed object, up to its extra data.
class TESObjectREFR : public TESForm
{
public:
    void Function2ff9f0();  // compared: 0x2ff9f0

    std::uint64_t     unk20;            // 20
    std::uint64_t     unk28;            // 28
    std::uint64_t     unk30;            // 30
    std::uint64_t     unk38;            // 38
    TESBoundObject*   objectReference;  // 40
    std::uint64_t     unk48;            // 48
    std::uint64_t     unk50;            // 50
    std::uint64_t     unk58;            // 58
    std::uint64_t     unk60;            // 60
    std::uint64_t     unk68;            // 68
    ExtraDataListBase extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// Forgets which places of a piece of furniture are taken; without furniture nothing changes.
inline void RemoveUsedMarkers(ExtraDataListBase& a_list, const TESBoundObject* a_furniture)
{
    BSExtraData* const markers = a_list.GetByType(kUsedMarkers);
    // NOTE: original also tests the furniture, which its only caller here has already read
    if (a_furniture && markers) {
        a_list.Remove(markers, true);
    }
}
