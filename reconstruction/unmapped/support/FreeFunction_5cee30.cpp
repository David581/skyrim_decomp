// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x5cee30 Function5cee30
// Adapted bodies: none
#include "FreeFunction_5cee30.h"

// Checks whether the item matches the filter criteria for the outer object.
bool Function5cee30(const Outer5cee30* outer, const Item5cee30* item)
{
    Inner5cee30* inner = outer->unk10;
    if (inner->unkDC != 4u || inner->unkC8 == nullptr) {
        return true;
    }

    if (item->unkC0 != 0 || item->unk80 == nullptr) {
        return false;
    }

    std::int32_t kind = static_cast<std::int32_t>(item->unk80->unk2C & 0x7Fu);
    switch (kind) {
    case 1:
    case 13:
    case 17:
        return true;
    default:
        return false;
    }
}
