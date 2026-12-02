// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESShout, Words_60, TESShout__WordData, Word_0, Spell_8: CRASHLOGGER_PDB(59818@2026.10.24)
// Function388080, ReleaseSpell_150df0, unk00, unk10, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SpellItem;
struct TESWordOfPower;

struct TESShout__WordData
{
    TESWordOfPower* Word_0;   // 00
    SpellItem*      Spell_8;  // 08
    std::uint32_t   unk10;    // 10
    std::uint32_t   unk14;    // 14
};
static_assert(sizeof(TESShout__WordData) == 0x18, "TESShout__WordData size");

// Releases a spell through this helper; the flag is always passed as true.
void ReleaseSpell_150df0(SpellItem* a_spell, bool a_flag);

class TESShout
{
public:
    std::uint64_t unk00[12];          // 00, members not used by this function
    TESShout__WordData Words_60[3];   // 60

    void Function388080();
};
static_assert(offsetof(TESShout, Words_60) == 0x60, "TESShout::Words_60 offset");
static_assert(sizeof(TESShout) == 0xA8, "TESShout size");
