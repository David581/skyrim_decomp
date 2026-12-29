// Source exposure: mixed (sibling Fallout 4 source, community declarations through the included headers, merged units and the pinned image listing).
// Code origin: adapted; Load follows the sibling's BGSProcedureBase::Load and the parameter reading repeats the merged ReadPackageKinds.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45ba80 BGSProcedureBase::Load
// Adapted bodies: BGSProcedureBase::Load from the sibling; BGSProcedureBase::ParameterArray::Load from ReadPackageKinds of the merged unmapped/support/FreeFunction_45c3b0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_0_o2.cpp:609
#include "BGSProcedureBase_45ba80.h"

#include <cstring>

namespace
{
constexpr std::uint32_t kFlagsRecord = 0x4D414E46;               // FNAM
constexpr std::uint32_t kKindRecord = 0x55434B50;                // PKCU
constexpr std::uint32_t kShortKindRecord = 0x32434B50;           // PKC2
constexpr std::uint32_t kOverridesRecord = 0x324F4650;           // PFO2
constexpr std::uint32_t kDeprecatedOverridesRecord = 0x524F4650; // PFOR
constexpr std::uint8_t kDefaultPreferredSpeed = 2;

// A parameter kind stored as a whole number.
struct PackageKind
{
    // Turns the bytes of the number around.
    void Swap() { ByteOrder::Swap(value); }

    std::uint32_t value;  // 00
};
}

// Reads the kind of each parameter, in either encoding, and skips surplus kinds.
inline void BGSProcedureBase::ParameterArray::Load(TESFile& a_file, std::uint32_t a_count)
{
    if (entries.size <= a_count) {
        BSTArrayResizeTrivial1::Op45d540(&entries, a_count);
    }
    for (std::uint32_t i = 0; i < a_count; ++i) {
        const std::uint32_t type = a_file.GetCurrentSubRecordType();
        if (type == kKindRecord) {
            PackageKind kind{};
            TESFileNumbers::ReadNumbers(a_file, kind);
            a_file.SeekNextSubrecord();
            static_cast<Element45c280*>(entries.data)[i].uid = static_cast<std::uint8_t>(kind.value);
        } else if (type == kShortKindRecord) {
            std::uint8_t kind = 0;
            a_file.ReadData(&kind, sizeof(kind));
            a_file.SeekNextSubrecord();
            static_cast<Element45c280*>(entries.data)[i].uid = kind;
        } else {
            static_cast<Element45c280*>(entries.data)[i].uid = 0xFF;
        }
    }

    std::uint32_t tag = a_file.GetCurrentSubRecordType();
    while (tag == kKindRecord || tag == kShortKindRecord) {
        a_file.SeekNextSubrecord();
        tag = a_file.GetCurrentSubRecordType();
    }
}

// Reads the overrides of the current record.
inline void BGSPackageFlagOverrides::Load(TESFile& a_file)
{
    Data data{};
    TESFileNumbers::ReadNumbers(a_file, data);
    a_file.SeekNextSubrecord();
    setFlags = data.setFlags;
    clearFlags = data.clearFlags;
    setInterruptOverrides = data.setInterruptOverrides;
    clearInterruptOverrides = data.clearInterruptOverrides;
    preferredSpeed = data.preferredSpeed;
}

// Reads the overrides of the older record and gives them the default preferred speed.
inline void BGSPackageFlagOverrides::LoadDeprecated(TESFile& a_file)
{
    DeprecatedData data{};
    TESFileNumbers::ReadNumbers(a_file, data);
    a_file.SeekNextSubrecord();
    setFlags = data.setFlags;
    clearFlags = data.clearFlags;
    setInterruptOverrides = data.setInterruptOverrides;
    clearInterruptOverrides = data.clearInterruptOverrides;
    preferredSpeed = kDefaultPreferredSpeed;
}

// Reads the procedure's flags, parameter kinds and package flag overrides.
void BGSProcedureBase::Load(TESFile* a_file)
{
    MemoryContextScope scope(0x73);
    if (a_file->GetCurrentSubRecordType() == kFlagsRecord) {
        TESFileNumbers::ReadNumber(*a_file, flags);
        a_file->SeekNextSubrecord();
    }
    parameters.Load(*a_file, GetParameterCount());
    if (a_file->GetCurrentSubRecordType() == kOverridesRecord) {
        flagOverrides = new BGSPackageFlagOverrides;
        flagOverrides->Load(*a_file);
    } else if (a_file->GetCurrentSubRecordType() == kDeprecatedOverridesRecord) {
        flagOverrides = new BGSPackageFlagOverrides;
        flagOverrides->LoadDeprecated(*a_file);
    }
}
