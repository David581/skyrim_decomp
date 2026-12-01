// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESForm, Function2e3c90: GUESS(low)
// formFlags, formID, inGameFormFlags, formType: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk1B, unk1C, kFormTypeActor, AsActor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    static constexpr std::uint8_t kFormTypeActor = 0x3E;

    std::uint8_t unk00[0x10];         // 00 (vtable pointer, source file container)
    std::uint32_t formFlags;          // 10
    std::uint32_t formID;             // 14
    std::uint16_t inGameFormFlags;    // 18
    std::uint8_t formType;            // 1A
    std::uint8_t unk1B;               // 1B
    std::uint32_t unk1C;              // 1C

    // Actor-cast: this form when its type is actor, otherwise null.
    const TESForm* AsActor() const { return formType == kFormTypeActor ? this : nullptr; }

    // The PDB prototype returns void; the bytes leave a bool in al, so it returns bool.
    bool Function2e3c90() const;  // 2e3c90
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, inGameFormFlags) == 0x18, "TESForm::inGameFormFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
