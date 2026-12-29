// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacter_ad7a00: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbCharacter with the PDB layout, under another name because the merged headers declare hkbCharacter without these members
// sub_1409FBA60, sub_1409FC0C0: CRASHLOGGER_PDB(59818@2026.10.24); placeholder names of the PDB
// hkbContext_ad7a00: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbContext with the constructor that the generated layout lacks
// BehaviorGraphTable_ad7a00, Slot00, Slot01, Slot02, Slot03, Activate: GUESS(low) STANDIN; the first virtual functions of the behavior graph
// World_ad7a00, unk00, attachmentManager, world: GUESS(low); the context members that they fill give the names
// GetWorld, GetAttachmentManager, a_character, a_world, a_attachmentManager, a_animationCache, a_context: GUESS(low)
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk108, unk110, unk118, unk120, unk128: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/hkbCharacter_b1920be0.h"
#include "generated/crashlogger_pdb/types/hkbContext.h"

struct hkbContext_ad7a00 : public hkbContext
{
    hkbContext_ad7a00(hkbCharacter_b1920be0* a_character, hkReferencedObject* a_world, hkbAttachmentManager* a_attachmentManager, hkReferencedObject* a_animationCache);  // callee at 0xacae30
};

class BehaviorGraphTable_ad7a00
{
public:
    virtual void Slot00();                                 // 00
    virtual void Slot01();                                 // 01
    virtual void Slot02();                                 // 02
    virtual void Slot03();                                 // 03
    virtual void Activate(const hkbContext& a_context);  // 04
};

// A partial view of the object in the character's world member.
struct World_ad7a00
{
    std::uint64_t         unk00;              // 000
    std::uint64_t         unk08;              // 008
    std::uint64_t         unk10;              // 010
    std::uint64_t         unk18;              // 018
    std::uint64_t         unk20;              // 020
    std::uint64_t         unk28;              // 028
    std::uint64_t         unk30;              // 030
    std::uint64_t         unk38;              // 038
    std::uint64_t         unk40;              // 040
    std::uint64_t         unk48;              // 048
    std::uint64_t         unk50;              // 050
    std::uint64_t         unk58;              // 058
    std::uint64_t         unk60;              // 060
    std::uint64_t         unk68;              // 068
    std::uint64_t         unk70;              // 070
    std::uint64_t         unk78;              // 078
    std::uint64_t         unk80;              // 080
    std::uint64_t         unk88;              // 088
    std::uint64_t         unk90;              // 090
    std::uint64_t         unk98;              // 098
    std::uint64_t         unkA0;              // 0A0
    std::uint64_t         unkA8;              // 0A8
    std::uint64_t         unkB0;              // 0B0
    std::uint64_t         unkB8;              // 0B8
    std::uint64_t         unkC0;              // 0C0
    std::uint64_t         unkC8;              // 0C8
    std::uint64_t         unkD0;              // 0D0
    std::uint64_t         unkD8;              // 0D8
    std::uint64_t         unkE0;              // 0E0
    std::uint64_t         unkE8;              // 0E8
    std::uint64_t         unkF0;              // 0F0
    std::uint64_t         unkF8;              // 0F8
    std::uint64_t         unk100;             // 100
    std::uint64_t         unk108;             // 108
    std::uint64_t         unk110;             // 110
    std::uint64_t         unk118;             // 118
    std::uint64_t         unk120;             // 120
    std::uint64_t         unk128;             // 128
    hkbAttachmentManager* attachmentManager;  // 130
    hkReferencedObject*   world;              // 138
};
static_assert(offsetof(World_ad7a00, attachmentManager) == 0x130, "attachmentManager offset");

struct hkbCharacter_ad7a00 : public hkbCharacter_b1920be0
{
    void sub_1409FBA60();  // compared: 0xad7a00

    void sub_1409FC0C0();  // callee at 0xad8060

private:
    hkReferencedObject* GetWorld() const
    {
        const auto* owner = reinterpret_cast<const World_ad7a00*>(world._base._ptr);
        return owner == nullptr ? nullptr : owner->world;
    }
    hkbAttachmentManager* GetAttachmentManager() const
    {
        const auto* owner = reinterpret_cast<const World_ad7a00*>(world._base._ptr);
        return owner == nullptr ? nullptr : owner->attachmentManager;
    }
};
