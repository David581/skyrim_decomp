// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables).
// Code origin: original explicit instantiations of the standard library's std::_Func_impl_no_alloc.
// std::_Func_impl_no_alloc, _Copy, _Move: the toolchain's own <functional>
// <parameter types>Callback: GUESS(low); function-pointer callables, named after their parameter types
// Lambda<hash>: GUESS(low) STANDIN; lambdas, named after the first 8 characters of their RTTI name hash
// capture00, capture08: GUESS(low); captured state of unknown meaning, named by offset
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSPlatform::BSUserContentCollection, BSTArray, BSTArrayHeapAllocator: EXE_RTTI; names and kinds from the std::function tables' type names
// StdCallableCopyMove5: GUESS(low); the unit's name
#pragma once

#include <cstdint>
#include <functional>
#include <memory>

template <class T, class Allocator>
class BSTArray;

class BSTArrayHeapAllocator;

namespace BSPlatform
{
    enum BNetResult : int;
    class BSUserContent;
    class BSUserContentCollection;
}

// Names the unit; the functions are members of the std::_Func_impl_no_alloc instances below.
struct StdCallableCopyMove5
{
};

// The callable of the table at 0x1adff80: a lambda (RTTI name hash beginning bfb1ab4e), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambdabfb1ab4e
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ae0d58: a lambda (RTTI name hash beginning 5bf28152), called with
// (BSPlatform::BNetResult, std::shared_ptr<unsigned char>). It captures 8 bytes whose meaning is unknown.
struct Lambda5bf28152
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::shared_ptr<unsigned char>) const;
};

// The callable of the table at 0x1aefa58: a lambda (RTTI name hash beginning 0a603243), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambda0a603243
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1aefbe0: a lambda (RTTI name hash beginning 24101325), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContentCollection, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambda24101325
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContentCollection, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1aefa90: a lambda (RTTI name hash beginning 341b1c9d), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambda341b1c9d
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1aefb38: a lambda (RTTI name hash beginning 3f72cc61), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambda3f72cc61
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1aefac8: a lambda (RTTI name hash beginning 5745a6f5), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambda5745a6f5
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1aefb00: a lambda (RTTI name hash beginning ed12f3f9), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambdaed12f3f9
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};
