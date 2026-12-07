// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// ScriptValue, type, payload, ScriptValueArray, DestroyRange, Destroy, values: GUESS(low)
// SkyrimVM (filename only): EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

struct ScriptValue
{
    ~ScriptValue() noexcept(false);
    void Destroy() noexcept { this->~ScriptValue(); }

    std::uintptr_t type;     // 00
    std::uintptr_t payload;  // 08
};

class ScriptValueArray
{
public:
    void DestroyRange(std::uint32_t a_first, std::uint32_t a_count);

private:
    std::uint8_t unk00[8];  // 00
    ScriptValue* values;    // 08
};

// The batch filename names SkyrimVM. The function itself has a different owner.
class SkyrimVM
{
};
