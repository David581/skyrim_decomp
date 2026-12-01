// Source exposure: mixed (pinned image listing; private decompiler hint for names and types).
// Code origin: original, from the pinned image listing; names and types guessed from the private hint.
// InventoryChanges, Function239870, UnequipArmorFunctor, VisitWornItems, a_slot, a_unk08, a_unk10: GUESS(low)
// unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

class InventoryChanges
{
public:
    // Visitor state built on the stack by Function239870. Layout: vtable at 00, unk08 at 08, unk10 at 10.
    struct UnequipArmorFunctor
    {
        virtual ~UnequipArmorFunctor() {}

        std::int32_t  unk08;  // 08
        std::uint64_t unk10;  // 10
    };
    static_assert(sizeof(UnequipArmorFunctor) == 0x18, "UnequipArmorFunctor size");

    void Function239870(std::int32_t a_slot, std::uint64_t a_unk08, std::uint64_t a_unk10);

    void VisitWornItems(UnequipArmorFunctor* a_visitor, std::uint64_t a_unk08, std::uint64_t a_unk10);
};
