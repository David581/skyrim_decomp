// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Main::Function65c8f0, g_mainRoot, Main: GUESS(low)
#pragma once

#include <cstdint>

// Global root pointer read by Main::Function65c8f0. Name and type are guesses.
extern std::uint8_t* g_mainRoot;

class Main
{
public:
    static std::uint64_t Function65c8f0();
};
