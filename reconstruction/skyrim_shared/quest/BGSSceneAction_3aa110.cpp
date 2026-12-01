// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3aa110 BGSSceneAction::Function3aa110
// Adapted bodies: none
#include "BGSSceneAction_3aa110.h"

// Returns true when a_action is non-null and the low 30 bits of its unk18 word equal
// a_value. The top two bits of unk18 are masked off before the comparison.
bool BGSSceneAction::Function3aa110(const BGSSceneAction* a_action, std::uint32_t a_value)
{
    if (a_action) {
        std::uint32_t id = a_action->unk18 & 0x3FFFFFFFu;
        if (id == a_value) {
            return true;
        }
    }
    return false;
}
