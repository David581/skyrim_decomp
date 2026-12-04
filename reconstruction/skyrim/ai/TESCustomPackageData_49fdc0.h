// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESCustomPackageData: EXE_RTTI
// Function49fdc0, Function49fd40, Free15a743c, SharedData49fdc0, Payload49fdc0, shared, refCount, payload: GUESS(low); provisional names and shapes
#pragma once
#include <cstddef>
#include <cstdint>

struct Payload49fdc0
{
    void Function49fd40();

    std::uint8_t unk00[0x18];  // 00
};

struct SharedData49fdc0
{
    long          refCount;  // 00
    std::uint32_t unk04;     // 04
    Payload49fdc0 payload;   // 08
};
static_assert(sizeof(SharedData49fdc0) == 0x20, "SharedData49fdc0 size");

void Free15a743c(void* a_block, std::size_t a_size);

class TESCustomPackageData
{
public:
    void Function49fdc0();

    SharedData49fdc0* shared;  // 00
};
