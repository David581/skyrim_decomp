// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. GetType is the bounded leaf template; Clear is written from the pinned listing.
// ExtraReflectorRefs: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// Clear, ExtraReflectorRefArray, data, capacity, size: GUESS(low); layout and clear callee read
// from the pinned listing
#pragma once
#include <cstdint>
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)

struct ExtraReflectorRefArray
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unknown0C;  // 0C
    std::uint32_t size;      // 10
    std::uint32_t unknown14;  // 14

    // callee at 0xce0ed0: frees the buffer and zeroes data and capacity
    void Clear();
};

class ExtraReflectorRefs
{
public:
    virtual std::uint32_t GetType() const;
    void Clear();

    std::uint8_t           unk08[8];  // 08
    ExtraReflectorRefArray refs;      // 10
};
