// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"NiUnionBV","rationale":"vtable owner and slot; method spelling invented","slot":3},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// NiUnionBV: EXE_RTTI
// Slot3: GUESS(low)
// member, padding: GUESS(low); storage names invented for the measured member offset
// NiAlloc, NiFree, Functionf3e360, data, capacity, count, elementCount: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
void* NiAlloc(std::size_t a_size);
void NiFree(void* a_ptr);
// Slot3: GUESS(low); method name inferred from vtable owner and slot
class NiUnionBV
{
public:
    virtual std::uint32_t Slot3() const;
    void Functionf3e360(std::uint32_t a_newSize);

    void** data;               // 08
    std::uint16_t capacity;    // 10
    std::uint16_t count;       // 12
    std::uint16_t elementCount;  // 14
};
