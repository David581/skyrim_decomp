// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables).
// Code origin: original explicit instantiations of the standard library's std::_Func_impl_no_alloc.
// std::_Func_impl_no_alloc, _Copy, _Move: the toolchain's own <functional>
// <parameter types>Callback: GUESS(low); function-pointer callables, named after their parameter types
// Lambda<hash>: GUESS(low) STANDIN; lambdas, named after the first 8 characters of their RTTI name hash
// capture00, capture08: GUESS(low); captured state of unknown meaning, named by offset
// BSPlatform::BNetResult, BSPlatform::BSLegalDocument, BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator, Upsell::UpsellResult: EXE_RTTI; names and kinds from the std::function tables' type names
// StdCallableCopyMove3: GUESS(low); the unit's name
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
    class BSLegalDocument;
    class BSUserContent;
}

namespace Upsell
{
    enum UpsellResult : int;
}

// Names the unit; the functions are members of the std::_Func_impl_no_alloc instances below.
struct StdCallableCopyMove3
{
};

// The callable of the table at 0x197bba8: a function pointer (type from the table's RTTI).
using StringBoolCallback = void (*)(char const*, bool);

// The callable of the table at 0x197bbe0: a function pointer (type from the table's RTTI).
using UpsellResultBoolCallback = void (*)(Upsell::UpsellResult, bool);

// The callable of the table at 0x19b36a0: a lambda (RTTI name hash beginning 4b7cf2ae), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures 8 bytes whose meaning is unknown.
struct Lambda4b7cf2ae
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1acd750: a lambda (RTTI name hash beginning 25dd7bd3), called with
// (BSPlatform::BNetResult, std::uint64_t, bool). It captures 16 bytes whose meaning is unknown.
struct Lambda25dd7bd3
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, bool) const;
};

// The callable of the table at 0x1acd788: a lambda (RTTI name hash beginning 41840504), called with
// (BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&). It captures 16 bytes whose meaning is unknown.
struct Lambda41840504
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&) const;
};

// The callable of the table at 0x1acd7c0: a lambda (RTTI name hash beginning d7203344), called with
// (BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&). It captures 16 bytes whose meaning is unknown.
struct Lambdad7203344
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&) const;
};

// The callable of the table at 0x1ad1a18: a lambda (RTTI name hash beginning 0953dfb8), called with
// (BSPlatform::BNetResult, std::shared_ptr<unsigned char>). It captures 8 bytes whose meaning is unknown.
struct Lambda0953dfb8
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::shared_ptr<unsigned char>) const;
};

// The callable of the table at 0x1ad1a50: a lambda (RTTI name hash beginning 34224247), called with
// (BSPlatform::BNetResult, std::shared_ptr<unsigned char>). It captures 8 bytes whose meaning is unknown.
struct Lambda34224247
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::shared_ptr<unsigned char>) const;
};

// The callable of the table at 0x1ad1ac0: a lambda (RTTI name hash beginning 567f4c18), called with
// (BSPlatform::BNetResult, std::uint64_t, char const*). It captures 16 bytes whose meaning is unknown.
struct Lambda567f4c18
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, char const*) const;
};

// The callable of the table at 0x1ad1a88: a lambda (RTTI name hash beginning a7f72a51), called with
// (BSPlatform::BNetResult, std::shared_ptr<unsigned char>). It captures 8 bytes whose meaning is unknown.
struct Lambdaa7f72a51
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::shared_ptr<unsigned char>) const;
};

// The callable of the table at 0x1ad3f08: a lambda (RTTI name hash beginning 98346078), called with
// (BSPlatform::BNetResult, std::uint64_t, char const*). It captures 8 bytes whose meaning is unknown.
struct Lambda98346078
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, char const*) const;
};

// The callable of the table at 0x1ad49a0: a lambda (RTTI name hash beginning 04bc9a1c), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda04bc9a1c
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ad49d8: a lambda (RTTI name hash beginning 0d571499), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda0d571499
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ad8660: a lambda (RTTI name hash beginning 27b8c99d), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSLegalDocument, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambda27b8c99d
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSLegalDocument, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1ad85b8: a lambda (RTTI name hash beginning 283e5167), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda283e5167
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ad8698: a lambda (RTTI name hash beginning 54f23f49), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSLegalDocument, BSTArrayHeapAllocator> const&). It captures 16 bytes whose meaning is unknown.
struct Lambda54f23f49
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSLegalDocument, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1ad86d0: a lambda (RTTI name hash beginning 58d13940), called with
// (BSPlatform::BNetResult, std::uint64_t, int). It captures 8 bytes whose meaning is unknown.
struct Lambda58d13940
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, int) const;
};

// The callable of the table at 0x1ad85f0: a lambda (RTTI name hash beginning 65f0a427), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda65f0a427
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ad8740: a lambda (RTTI name hash beginning 683144de), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda683144de
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1ad8468: a lambda (RTTI name hash beginning 7addd303), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda7addd303
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};
