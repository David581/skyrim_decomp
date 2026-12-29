// Source exposure: binary-analysis (pinned image listing).
// Code origin: the compiler's standard header templates and our explicit instantiation.
// SPDX-License-Identifier: CC0-1.0
// std::_Destroy_range: GUESS(low); follows the declaration in FreeFunction_10e5e0.h
// std::vector, std::string, _Umove: GUESS(low); the instantiation declared by the reallocation caller
#pragma once

#include <string>
#include <vector>

namespace std
{
    template <class _Alloc>
    void _Destroy_range(typename allocator_traits<_Alloc>::pointer, typename allocator_traits<_Alloc>::pointer, _Alloc&);
}

// noinline: the move routine calls the range cleanup at 0x10ea70.
extern template void std::_Destroy_range<std::allocator<std::string>>(
    std::string*, std::string*, std::allocator<std::string>&);
