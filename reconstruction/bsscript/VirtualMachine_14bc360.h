// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// VirtualMachine, Function14bc360, valuePtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class VirtualMachine {
public:
    const std::uint32_t* valuePtr;

    bool Function14bc360() const;
};

static_assert(offsetof(VirtualMachine, valuePtr) == 0x00, "VirtualMachine::valuePtr offset mismatch");
