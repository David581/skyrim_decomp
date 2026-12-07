// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original, from the pinned image listing; no community name for this function.
// 0x6be200 Actor::Function6be200
// Adapted bodies: none
#include "Actor_6be200.h"

bool Actor::Function6be200()
{
    if (static_cast<std::uint8_t>(flags204 >> 1) & 1) {
        bool found;
        {
            ExtraList* list = &extraList;
            ExtraListLockGuard guard(&list->lock);
            found = list->HasType(0xA9);
        }
        if (found) {
            return true;
        }
    }
    return false;
}
