// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// ScriptValueArray, ScriptValue, type, payload, Resize, InitializeRange, DestroyRange, DestroyElements, Destroy, Allocate, Reallocate, values, capacity, size: GUESS(low)
// SkyrimVM (filename only): EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

struct ScriptValue
{
    ~ScriptValue() noexcept(false);
    void Destroy() noexcept { this->~ScriptValue(); }
    static void DestroyElements(ScriptValue* a_value, std::uint32_t a_count);
    std::uintptr_t type;     // 00
    std::uintptr_t payload;  // 08
};

class ScriptValueArray
{
public:
    bool Resize(std::uint32_t a_size);

private:
    void InitializeRange(std::uint32_t a_first, std::uint32_t a_count);
    void DestroyRange(std::uint32_t a_first, std::uint32_t a_count);
    bool Allocate(std::uint32_t a_capacity, std::uint32_t a_elementSize);
    bool Reallocate(std::uint32_t a_capacity, std::uint32_t a_copyCount,
        void* a_allocator, std::uint32_t a_flags, std::uint32_t a_elementSize);

    std::uint8_t unk00[8];   // 00
    ScriptValue* values;     // 08
    std::uint32_t capacity;  // 10
    std::uint8_t unk14[4];   // 14
    std::uint32_t size;      // 18
};

// The batch filename names SkyrimVM. The function itself has a different owner.
class SkyrimVM
{
};
