// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// VirtualMachine, Function14bc380, InnerObject, m_object, unk00, unk08, unk10, unk18, Prepare, IsValid: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class InnerObject {
public:
    void Prepare();
    bool IsValid();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(offsetof(InnerObject, unk18) == 0x18, "InnerObject::unk18 offset");

class VirtualMachine {
public:
    bool Function14bc380();

    InnerObject* m_object;
};
static_assert(offsetof(VirtualMachine, m_object) == 0x0, "VirtualMachine::m_object offset");
