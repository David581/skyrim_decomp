// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// WeaponEnchantmentController, WeaponEnchantmentController::IsReadyForAttach: CRASHLOGGER_PDB(59818@2026.10.24)
// pAttachRoot: SYMBOLS(fo4-pdb); only the offset 0x28 is taken from the layout hint
// unk00, unk08, unk10, unk18, unk20, unk00 of AttachTarget: GUESS(low); unknown fields named by their offsets
// AttachRoot, AttachTarget, GetTarget, unk124: GUESS(low); the flag name and the getter name are guesses
// Unk00, Unk08, Unk10: GUESS(low); unknown virtual slots named by their index
#pragma once

#include <cstddef>
#include <cstdint>

class AttachTarget
{
public:
    std::uint8_t unk00[0x124];  // 00
    std::uint16_t unk124;       // 124
};
static_assert(offsetof(AttachTarget, unk124) == 0x124, "AttachTarget::unk124 offset");

class AttachRoot
{
public:
    virtual void Unk00();               // slot 00
    virtual void Unk08();               // slot 01
    virtual void Unk10();               // slot 02
    virtual AttachTarget* GetTarget();  // slot 03
};

class WeaponEnchantmentController
{
public:
    bool IsReadyForAttach() const;

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
    AttachRoot*   pAttachRoot;  // 28
};
static_assert(offsetof(WeaponEnchantmentController, pAttachRoot) == 0x28, "pAttachRoot offset");
