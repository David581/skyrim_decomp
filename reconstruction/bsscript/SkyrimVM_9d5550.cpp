// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d5550 ScriptValueArray::DestroyRange
// Adapted bodies: none
#include "SkyrimVM_9d5550.h"

void ScriptValueArray::DestroyRange(std::uint32_t a_first, std::uint32_t a_count)
{
    if (a_count != 0) {
        auto* value = values + a_first;
        std::size_t remaining = a_count;
        do {
            value->Destroy();
            ++value;
        } while (--remaining != 0);
    }
}
