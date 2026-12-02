// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"NiUnionBV","rationale":"vtable owner and slot; method spelling invented","slot":3},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// NiUnionBV: EXE_RTTI
// Slot3: GUESS(low)
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0xf3e460 NiUnionBV::Slot3
// 0xf3e360 NiUnionBV::Functionf3e360
#include "NiUnionBV.h"
// Slot3: GUESS(low); method name inferred from vtable owner and slot
std::uint32_t NiUnionBV::Slot3() const
{
    return 0x4;
}

void NiUnionBV::Functionf3e360(std::uint32_t a_newSize)
{
    if (a_newSize == capacity) {
        return;
    }

    if (a_newSize < count) {
        for (std::uint16_t i = static_cast<std::uint16_t>(a_newSize); i < count; ++i) {
            if (data[i] != nullptr) {
                data[i] = nullptr;
                --elementCount;
            }
        }
        count = static_cast<std::uint16_t>(a_newSize);
    }

    void** oldData = data;
    capacity = static_cast<std::uint16_t>(a_newSize);
    if (a_newSize > 0) {
        data = static_cast<void**>(NiAlloc(sizeof(void*) * capacity));
        for (std::uint16_t i = 0; i < count; ++i) {
            data[i] = oldData[i];
        }
        for (std::uint16_t i = count; i < capacity; ++i) {
            data[i] = nullptr;
        }
    } else {
        data = nullptr;
    }
    NiFree(oldData);
}
