// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// InventoryChanges, Function22b6d0, KeywordScanVisitor, Visit, unk08, unk10, VisitWornItems, ~KeywordScanVisitor: GUESS(low)
#pragma once

#include <cstdint>

class InventoryChanges
{
public:
    struct KeywordScanVisitor
    {
        KeywordScanVisitor() {}

        virtual ~KeywordScanVisitor() {}
        virtual bool Visit(void* a_item);  // 01
        std::uintptr_t unk08;              // 08
        bool           unk10;              // 10
    };

    bool Function22b6d0(std::uintptr_t a_arg2);

    void VisitWornItems(void* a_visitor);
};
