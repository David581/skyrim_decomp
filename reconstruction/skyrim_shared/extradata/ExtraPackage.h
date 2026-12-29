// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// ExtraPackage: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// BSExtraData: from skyrim_shared/extradata/BSExtraData.h, labelled there; ObjectRefHandle: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// ExtraPackage::kType, ExtraPackage::package, ExtraPackage::target: as in skyrim_shared/extradata/ExtraDataList_161610.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"
#include "BSExtraData.h"
class TESPackage;
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class ExtraPackage : public BSExtraData
{
public:
    virtual std::uint32_t GetType() const;

    static constexpr std::uint32_t kType = 0x19;

    TESPackage*     package;  // 10
    ObjectRefHandle target;   // 18
};
static_assert(offsetof(ExtraPackage, package) == 0x10, "ExtraPackage::package offset");
static_assert(offsetof(ExtraPackage, target) == 0x18, "ExtraPackage::target offset");
