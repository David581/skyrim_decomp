// Source exposure: mixed
// Code origin: Stamped as a twin of matched 0xedbfb0 (gamebryo/nimain/Unlockedbfb0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipoint3_stream.h:1
// Unlockef2f10: GUESS(low) STANDIN; original owner is unknown
// Functionef2f10: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>

struct Streamef2f10 {
    void* unk00; std::uint32_t position; std::uint32_t unk0c;
    std::uint32_t (*transfer)(Streamef2f10*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    void Read(void* data) { std::uint32_t size = 4; position += transfer(this, data, 4, &size, 1); }
};

struct Contextef2f10 {
    std::uint64_t unk00[83];
    Streamef2f10* stream;
};

class Unlockef2f10 {
public:
    float x,y,z;
    void Functionef2f10(Contextef2f10* context);
};
