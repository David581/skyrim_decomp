// Source exposure: binary-analysis
// Code origin: twin of the matched 0x28ee70 (reconstruction/skyrim_shared/forms/TESSoulGem_28ee70.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: none
// TESSoulGem: GUESS(low) STANDIN; name kept from the matched twin at 0x28ee70; the owner is not established for this address
// Function14ee70: GUESS(low); provisional member name
#pragma once
#include <cstdint>
#include <cstddef>

// Defaults14ee70: STANDIN GUESS(low); default-object singleton
struct Defaults14ee70 { std::uint8_t unknown00[0x638]; void* value; std::uint8_t unknown640[0x643]; bool enabled; Defaults14ee70(); ~Defaults14ee70(); };

class TESSoulGem
{
public:

    static void* Function14ee70();
};
