// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSWin32SystemUtility, Function159f4e0: GUESS(low)
// GetComputerNameA: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t __stdcall GetComputerNameA(char* a_buffer, std::uint32_t* a_size) noexcept;

class BSWin32SystemUtility
{
public:
    std::int32_t Function159f4e0(char* a_buffer, std::uint32_t a_size);
};
