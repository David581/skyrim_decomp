// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: CellFlagBit follows the by-value bit test of the merged unit reconstruction/skyrim_shared/world/TESObjectCELL.h (TestBit); none from outside this project.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL, TESForm, Actor, PlayerCharacter: EXE_RTTI
// TESObjectCELL::GetOwner, cellFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::IsOffLimitsTo, TESObjectCELL::AllowsVisitor, TESObjectCELL::IsPublicOrHandChanged, CellFlagBit, g_playerCharacterSingleton, g_actor31df300, statusFlagsBEC, kPublicAreaBit, kHandChangedBit, unk08, unk10, unk18, unk20, unk42, gap000, visitor, cellBits, flags, bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class PlayerCharacter
{
public:
    std::uint8_t gap000[0xBEC];
    // BEC: a status byte; bit 2 lets the check below run for the special actor
    std::uint8_t statusFlagsBEC;
};

extern PlayerCharacter* g_playerCharacterSingleton;
// Guess: an actor the game keeps in a global; the check below skips it unless the player status bit is set.
extern Actor* g_actor31df300;

// A cell flag bit test by bit index, taking the flag word by value.
inline bool CellFlagBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint32_t
    {
        kPublicAreaBit = 5,
        kHandChangedBit = 6
    };

    TESForm* GetOwner();
    // Guess: whether the owner lets this actor in.
    bool AllowsVisitor(Actor* visitor);
    bool IsOffLimitsTo(Actor* visitor);

    bool IsPublicOrHandChanged() const
    {
        std::uint16_t cellBits = cellFlags;
        if (CellFlagBit(cellBits, kPublicAreaBit)) {
            return true;
        }
        if (CellFlagBit(cellBits, kHandChangedBit)) {
            return true;
        }
        return false;
    }

    std::uint8_t unk20[0x20];
    // 40
    std::uint16_t cellFlags;
    std::uint8_t unk42[0x6];
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags sit at 0x40");
