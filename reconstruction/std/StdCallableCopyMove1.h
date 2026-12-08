// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables).
// Code origin: original explicit instantiations of the standard library's std::_Func_impl_no_alloc.
// std::_Func_impl_no_alloc, _Copy, _Move: the toolchain's own <functional>
// <parameter types>Callback: GUESS(low); function-pointer callables, named after their parameter types
// Lambda<hash>: GUESS(low) STANDIN; lambdas, named after the first 8 characters of their RTTI name hash
// capture00, capture08: GUESS(low); captured state of unknown meaning, named by offset
// BSFixedString, BSPlatform::BNetResult, BSPlatform::BSEntitlement, BSPlatform::BSLegalDocument, BSPlatform::BSUserContent, BSPlatform::BSUserContentCollection, BSPlatform::Vccs::BundlePreviewInfo, BSStringT, BSTArray, BSTArrayHeapAllocator, DynamicMemoryManagementPol, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT, MarketplaceEvent::MarketplaceEventDetail, TextureCreator::createTask: EXE_RTTI; names and kinds from the std::function tables' type names
// StdCallableCopyMove1: GUESS(low); the unit's name
#pragma once

#include <cstdint>
#include <functional>
#include <vector>

template <class CharT, std::uint32_t N, class Allocator>
class BSStringT;

template <class T, class Allocator>
class BSTArray;

class BSFixedString;
class BSTArrayHeapAllocator;
class DynamicMemoryManagementPol;

namespace BSPlatform
{
    enum BNetResult : int;
    class BSEntitlement;
    class BSLegalDocument;
    class BSUserContent;
    class BSUserContentCollection;
    namespace Vccs
    {
        class BundlePreviewInfo;
    }
}

namespace MarketplaceEvent
{
    enum MARKETPLACE_EVENT_TYPE : int;
    enum MARKETPLACE_REQUEST_RESULT : int;
    union MarketplaceEventDetail;
}

namespace TextureCreator
{
    struct createTask;
}

// Names the unit; the functions are members of the std::_Func_impl_no_alloc instances below.
struct StdCallableCopyMove1
{
};

// The callable of the table at 0x1b58078: a function pointer (type from the table's RTTI).
using MarketplaceEventTypeMarketplaceEventDetailVectorMarketplaceRequestResultCallback = void (*)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);

// The callable of the table at 0x1844d18: a lambda (RTTI name hash beginning 2bb8a2fd), called with
// (char const*, char const*). It captures 16 bytes whose meaning is unknown.
struct Lambda2bb8a2fd
{
    const void* capture00;  // 00
    const void* capture08;  // 08
    void operator()(char const*, char const*) const;
};

// The callable of the table at 0x18eef38: a function pointer (type from the table's RTTI).
using ContextBNetResultCallback = void (*)(void*, BSPlatform::BNetResult);

// The callable of the table at 0x18efac8: a function pointer (type from the table's RTTI).
using BNetResultU64Callback = void (*)(BSPlatform::BNetResult, std::uint64_t);

// The callable of the table at 0x18efa90: a function pointer (type from the table's RTTI).
using BNetResultU64BSLegalDocumentArrayCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSLegalDocument, BSTArrayHeapAllocator> const&);

// The callable of the table at 0x18efa58: a function pointer (type from the table's RTTI).
using BNetResultU64IntCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, int);

// The callable of the table at 0x18f2db0: a function pointer (type from the table's RTTI).
using CreateTaskCallback = bool (*)(TextureCreator::createTask*);

// The callable of the table at 0x18f4c58: a function pointer (type from the table's RTTI).
using BNetResultCallback = void (*)(BSPlatform::BNetResult);

// The callable of the table at 0x1900180: a function pointer (type from the table's RTTI).
using BNetResultU64BundlePreviewInfoCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSPlatform::Vccs::BundlePreviewInfo&&);

// The callable of the table at 0x18ffff8: a function pointer (type from the table's RTTI).
using BNetResultU64UIntArrayCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSTArray<unsigned int, BSTArrayHeapAllocator> const&);

// The callable of the table at 0x1900030: a function pointer (type from the table's RTTI).
using BNetResultU64StringArrayCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSStringT<char, 0xFFFFFFFFu, DynamicMemoryManagementPol>, BSTArrayHeapAllocator> const&);

// The callable of the table at 0x1900068: a function pointer (type from the table's RTTI).
using BNetResultU64BSEntitlementArrayCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSEntitlement, BSTArrayHeapAllocator> const&);

// The callable of the table at 0x1900228: a function pointer (type from the table's RTTI).
using BNetResultU64BSFixedStringArrayCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSFixedString, BSTArrayHeapAllocator> const&);

// The callable of the table at 0x19000d8: a function pointer (type from the table's RTTI).
using BNetResultU64BSUserContentArrayCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&);

// The callable of the table at 0x1900110: a function pointer (type from the table's RTTI).
using BNetResultU64BSUserContentCollectionArrayCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContentCollection, BSTArrayHeapAllocator> const&);
