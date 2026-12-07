// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d5630 ScriptValueArray::Resize
// Adapted bodies: none
#include "SkyrimVM_9d5630.h"

inline void ScriptValue::DestroyElements(ScriptValue* a_value, std::uint32_t a_count)
{
    if (a_count != 0) {
        std::size_t remaining = a_count;
        do {
            a_value->Destroy();
            ++a_value;
        } while (--remaining != 0);
    }
}

bool ScriptValueArray::Resize(std::uint32_t a_size)
{
    bool success = true;
    if (a_size == 0) {
        auto* value = values;
        if (value) {
            ScriptValue::DestroyElements(value, size);
        }
    } else if (a_size == size) {
        success = true;
    } else if (a_size > capacity) {
        if (capacity == 0) {
            success = Allocate(a_size, sizeof(ScriptValue));
        } else {
            const auto previousSize = size;
            success = Reallocate(a_size, previousSize, nullptr, 0, sizeof(ScriptValue));
        }
        if (!success) {
            goto done;
        }
        InitializeRange(size, a_size - size);
    } else if (a_size < size) {
        DestroyRange(a_size, size - a_size);
    } else {
        InitializeRange(size, a_size - size);
    }
    size = a_size;
done:
    return success;
}
