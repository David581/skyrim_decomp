// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MagicFavorites, TESForm, hotkeys: CRASHLOGGER_PDB(59818@2026.10.24)
// Function9512c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class MagicFavorites {
public:
    TESForm* Function9512c0(std::int8_t a_index) const;

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    TESForm** hotkeysData;
    std::uint64_t unk30;
    std::uint32_t hotkeysSize;
    std::uint32_t unk3C;
};

static_assert(offsetof(MagicFavorites, hotkeysData) == 0x28, "hotkeysData offset");
static_assert(offsetof(MagicFavorites, hotkeysSize) == 0x38, "hotkeysSize offset");
