// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d53e0 ScriptValueArray::InitializeRange
// Adapted bodies: none
#include "SkyrimVM_9d53e0.h"

void ScriptValueArray::InitializeRange(std::uint32_t a_first, std::uint32_t a_count)
{
    auto* value = values + a_first;
    if (a_count != 0) {
        std::size_t remaining = a_count;
        do {
            value->type = 0;
            value->payload = 0;
            ++value;
        } while (--remaining != 0);
    }
}
