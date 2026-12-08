// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables).
// Code origin: original explicit instantiations of the standard library's std::_Func_impl_no_alloc.
// std::_Func_impl_no_alloc, _Copy, _Move: the toolchain's own <functional>
// <parameter types>Callback: GUESS(low); function-pointer callables, named after their parameter types
// Lambda<hash>: GUESS(low) STANDIN; lambdas, named after the first 8 characters of their RTTI name hash
// capture00, capture08: GUESS(low); captured state of unknown meaning, named by offset
// BSPlatform::BNetResult, BSPlatform::BSContentId, BSPlatform::BSEntitlement, BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator: EXE_RTTI; names and kinds from the std::function tables' type names
// StdCallableCopyMove4: GUESS(low); the unit's name
#pragma once

#include <cstdint>
#include <functional>

template <class T, class Allocator>
class BSTArray;

class BSTArrayHeapAllocator;

namespace BSPlatform
{
    enum BNetResult : int;
    class BSContentId;
    class BSEntitlement;
    class BSUserContent;
}

// Names the unit; the functions are members of the std::_Func_impl_no_alloc instances below.
struct StdCallableCopyMove4
{
};

// The callable of the table at 0x1ad84d8: a lambda (RTTI name hash beginning 815893ff), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda815893ff
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ad87b0: a lambda (RTTI name hash beginning 9c9513ac), called with
// (BSPlatform::BNetResult, std::uint64_t, int). It captures 16 bytes whose meaning is unknown.
struct Lambda9c9513ac
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, int) const;
};

// The callable of the table at 0x1ad8628: a lambda (RTTI name hash beginning a32478ff), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambdaa32478ff
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ad8708: a lambda (RTTI name hash beginning a728a0d6), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSEntitlement, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambdaa728a0d6
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSEntitlement, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1ad8510: a lambda (RTTI name hash beginning b348a33b), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambdab348a33b
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ad8580: a lambda (RTTI name hash beginning b64ea9af), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambdab64ea9af
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ad8778: a lambda (RTTI name hash beginning f21a81f6), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambdaf21a81f6
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1adeb70: a lambda (RTTI name hash beginning 04f36db2), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 8 bytes whose meaning is unknown.
struct Lambda04f36db2
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1adea58: a lambda (RTTI name hash beginning 2fb3c22a), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 8 bytes whose meaning is unknown.
struct Lambda2fb3c22a
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1ade908: a lambda (RTTI name hash beginning 85b75408), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 8 bytes whose meaning is unknown.
struct Lambda85b75408
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1ade898: a lambda (RTTI name hash beginning bdc90a1f), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambdabdc90a1f
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1ade978: a lambda (RTTI name hash beginning c4992977), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambdac4992977
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1ae0060: a lambda (RTTI name hash beginning 06ccc860), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda06ccc860
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1adffb8: a lambda (RTTI name hash beginning 0e231cd8), called with
// (BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId). It captures 16 bytes whose meaning is unknown.
// It takes the BSPlatform::BSContentId argument by reference: the class is only declared here, and a reference
// parameter accepts the by-value argument of the std::function signature.
struct Lambda0e231cd8
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId const&) const;
};

// The callable of the table at 0x1adff10: a lambda (RTTI name hash beginning 251388fb), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda251388fb
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1adfed8: a lambda (RTTI name hash beginning 356e13d3), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda356e13d3
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ae0028: a lambda (RTTI name hash beginning 74d989c5), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda74d989c5
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1adfff0: a lambda (RTTI name hash beginning 898c6c16), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda898c6c16
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1adff48: a lambda (RTTI name hash beginning b2ed23b1), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambdab2ed23b1
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};
