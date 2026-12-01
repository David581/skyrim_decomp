// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x200340 BGSDecalManager::Function200340
// Adapted bodies: none
#include "BGSDecalManager_200340.h"

// Returns true only when the virtual check at vtable offset 0x150 reports false and the
// form behind unk40 is not of type '+' or '2'. Owner kept as the file's class: the listing
// alone does not establish another owner.
bool BGSDecalManager::Function200340()
{
    bool clear = !Unk150();
    if (clear) {
        std::uint8_t type = unk40->formType;
        if (type == 0x2B || type == 0x32) {
            clear = false;
        }
    }
    return clear;
}
