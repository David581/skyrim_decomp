// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x65c8f0 Main::Function65c8f0
// Adapted bodies: none
#include "Main_65c8f0.h"

// Returns the qword at offset 0x30190 of the object that the second pointer in the
// global root chain refers to.
std::uint64_t Main::Function65c8f0()
{
    std::uint8_t* first = g_mainRoot;
    std::uint8_t* second = *reinterpret_cast<std::uint8_t**>(first);
    return *reinterpret_cast<std::uint64_t*>(second + 0x30190);
}
