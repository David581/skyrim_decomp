// Source exposure: mixed (pinned image listing; private decompiler hint, untrusted).
// Code origin: original, from the pinned image listing; callee and signature from the private hint.
// MemoryHeap, Functionce8640: GUESS(low)
// VirtualFree: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int VirtualFree(void* a_address, std::size_t a_size, std::uint32_t a_freeType);

class MemoryHeap
{
public:
    int Functionce8640(void* a_ptr);
};
