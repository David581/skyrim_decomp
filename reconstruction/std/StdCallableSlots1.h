// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables).
// Code origin: original explicit instantiations of the standard library's std::_Func_impl_no_alloc.
// std::_Func_impl_no_alloc, _Copy, _Move, _Do_call, _Delete_this, _Get: the toolchain's own <functional>
// <parameter types>Callback: GUESS(low); function-pointer callables, named after their parameter types
// Lambda<hash>: GUESS(low) STANDIN; lambdas, named after the first 8 characters of their RTTI name hash
// capture00, capture08: GUESS(low); captured state of unknown meaning, named by offset
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT, MarketplaceEvent::MarketplaceEventDetail: EXE_RTTI; names and kinds from the std::function tables' type names
// StdCallableSlots1: GUESS(low); the unit's name
#pragma once

#include <cstdint>
#include <functional>
#include <memory>
#include <vector>

template <class T, class Allocator>
class BSTArray;

class BSTArrayHeapAllocator;

namespace BSPlatform
{
    enum BNetResult : int;
    class BSUserContent;
}

namespace MarketplaceEvent
{
    enum MARKETPLACE_EVENT_TYPE : int;
    enum MARKETPLACE_REQUEST_RESULT : int;
    union MarketplaceEventDetail;
}

// Names the unit; the functions are members of the std::_Func_impl_no_alloc instances below.
struct StdCallableSlots1
{
};

// The callable of the table at 0x1b58078: a function pointer (type from the table's RTTI).
using MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback = void (*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);

// The callable of the table at 0x1adeb00: a lambda (RTTI name hash beginning 011e18ed), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambda011e18ed
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1adec50: a lambda (RTTI name hash beginning 0c648407), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambda0c648407
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1ade860: a lambda (RTTI name hash beginning 23d32467), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambda23d32467
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1adeb38: a lambda (RTTI name hash beginning 557b40f5), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambda557b40f5
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1adeba8: a lambda (RTTI name hash beginning 558dbc05), called with
// (BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambda558dbc05
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&) const;
};

// The callable of the table at 0x1ade9e8: a lambda (RTTI name hash beginning 830e43bc), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambda830e43bc
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1adeac8: a lambda (RTTI name hash beginning 86052206), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambda86052206
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1adec18: a lambda (RTTI name hash beginning 97bc35a1), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambda97bc35a1
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1ade9b0: a lambda (RTTI name hash beginning bd4587c5), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambdabd4587c5
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1adea20: a lambda (RTTI name hash beginning d07cb6c2), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambdad07cb6c2
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1adebe0: a lambda (RTTI name hash beginning dcc72c94), called with
// (BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambdadcc72c94
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&) const;
};

// The callable of the table at 0x1ade8d0: a lambda (RTTI name hash beginning f0df72ef), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambdaf0df72ef
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1ade940: a lambda (RTTI name hash beginning f9fed838), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambdaf9fed838
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x1adea90: a lambda (RTTI name hash beginning ff26ef2c), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&). It captures a shared pointer: its copy takes a reference and its deletion releases one; the pointee type is unknown.
struct Lambdaff26ef2c
{
    std::shared_ptr<void> capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;
};
