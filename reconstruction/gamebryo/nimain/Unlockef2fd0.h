// Source exposure: mixed
// Code origin: Stamped as a twin of matched 0xedc070 (gamebryo/nimain/Unlockedc070): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipoint3_stream.h:1
// Unlockef2fd0: GUESS(low) STANDIN; original owner is unknown
// Functionef2fd0: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>

struct Streamef2fd0 {
    void* unk00; std::uint32_t position; std::uint32_t unk0c;
    void* unk10;
    std::uint32_t (*transfer)(Streamef2fd0*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    void Write(void* data) { std::uint32_t size = 4; position += transfer(this, data, 4, &size, 1); }
};

struct Contextef2fd0 {
    std::uint64_t unk00[84];
    Streamef2fd0* stream;
};

class Unlockef2fd0 {
public:
    float x,y,z;
    void Functionef2fd0(Contextef2fd0* context);
};
