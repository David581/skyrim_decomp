// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1e9fc0 TESLeveledList::Function1e9fc0
// Adapted bodies: none
#include "TESLeveledList_1e9fc0.h"

// Returns the address of the field at offset 0x30 when the type byte at 0x1a is one of
// the three accepted codes; returns null for a null list or any other type byte.
std::uint8_t* TESLeveledList::Function1e9fc0(TESLeveledList* a_list)
{
    if (!a_list) {
        return nullptr;
    }
    int type = a_list->unk1A;
    if (type != 0x2C && type != 0x35) {
        if (type != 0x52) {
            return nullptr;
        }
    }
    return a_list->unk30;
}
