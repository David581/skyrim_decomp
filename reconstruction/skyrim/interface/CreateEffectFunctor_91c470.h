// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part36d440, Part36d440::unk00: GUESS(low) STANDIN
// MagicItemTraversalFunctor, CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CreateEffectFunctor::unk10, CreateEffectFunctor::unk18, MagicItemTraversalFunctor::unk08, CreateEffectFunctor::Function91f720: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Part36d440
{
public:
    ~Part36d440();  // callee at 0x36d440

    std::uint64_t unk00;  // 00
};

class MagicItemTraversalFunctor
{
public:
    virtual ~MagicItemTraversalFunctor() {}

    std::uint8_t unk08[0x8];  // 08
};

namespace CraftingSubMenus
{
    namespace EnchantConstructMenu
    {
        class CreateEffectFunctor : public MagicItemTraversalFunctor
        {
        public:
            virtual ~CreateEffectFunctor();
            void Function91f720();  // callee at 0x91f720

            Part36d440 unk10;  // 10
            std::uint8_t unk18[0x40];  // 18
        };
        static_assert(sizeof(CreateEffectFunctor) == 0x58, "the size its deleting destructor passes to the delete");
    }
}
