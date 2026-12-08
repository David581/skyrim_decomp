// Source exposure: binary-analysis (the pinned image's RTTI and std::function tables).
// Code origin: original explicit instantiations of the standard library's std::_Func_impl_no_alloc.
// std::_Func_impl_no_alloc, _Copy, _Move: the toolchain's own <functional>
// <parameter types>Callback: GUESS(low); function-pointer callables, named after their parameter types
// Lambda<hash>: GUESS(low) STANDIN; lambdas, named after the first 8 characters of their RTTI name hash
// capture00: GUESS(low); captured state of unknown meaning, named by offset
// BSPlatform::BNetEntitlementMapping, BSPlatform::BNetResult, BSPlatform::BNetStreamStatus, BSPlatform::BNetUGCServicesStatus, BSPlatform::BSContentId, BSPlatform::BSEntitlement, BSPlatform::BSUserContent, BSPlatform::BSUserContentCollection, BSPlatform::ContentIdResolution, BSTArray, BSTArrayHeapAllocator, DownloadAll::DownloadAllResult, DownloadableContent::DownloadableContentResult: EXE_RTTI; names and kinds from the std::function tables' type names
// StdCallableCopyMove2: GUESS(low); the unit's name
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
    class BNetEntitlementMapping;
    enum BNetResult : int;
    enum BNetStreamStatus : int;
    enum BNetUGCServicesStatus : int;
    class BSContentId;
    class BSEntitlement;
    class BSUserContent;
    class BSUserContentCollection;
    struct ContentIdResolution;
}

namespace DownloadAll
{
    enum DownloadAllResult : int;
}

namespace DownloadableContent
{
    enum DownloadableContentResult : int;
}

// Names the unit; the functions are members of the std::_Func_impl_no_alloc instances below.
struct StdCallableCopyMove2
{
};

// The callable of the table at 0x19000a0: a function pointer (type from the table's RTTI).
using BNetResultU64BSUserContentCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&);

// The callable of the table at 0x1900148: a function pointer (type from the table's RTTI).
using BNetResultU64BSUserContentCollectionCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContentCollection const&);

// The callable of the table at 0x19001b8: a function pointer (type from the table's RTTI).
using BNetResultU64StringBNetEntitlementMappingVectorCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, char const*, std::vector<BSPlatform::BNetEntitlementMapping>&&);

// The callable of the table at 0x18fffc0: a function pointer (type from the table's RTTI).
using BNetResultU64StringStringCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, char const*, char const*);

// The callable of the table at 0x18fff88: a function pointer (type from the table's RTTI).
using BNetResultU64StringCallback = void (*)(BSPlatform::BNetResult, std::uint64_t, char const*);

// The callable of the table at 0x19001f0: a function pointer (type from the table's RTTI).
using BNetResultU64SharedDataU64Callback = void (*)(BSPlatform::BNetResult, std::uint64_t, std::shared_ptr<void>, std::uint64_t);

// The callable of the table at 0x1900508: a function pointer (type from the table's RTTI).
using BNetResultU64BNetStreamStatusBufferU64Callback = void (*)(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BNetStreamStatus, unsigned char*, std::uint64_t);

// The callable of the table at 0x1900790: a function pointer (type from the table's RTTI).
using BSContentIdArrayCallback = void (*)(BSTArray<BSPlatform::BSContentId, BSTArrayHeapAllocator> const&);

// The callable of the table at 0x19007c8: a function pointer (type from the table's RTTI).
using BNetUGCServicesStatusCallback = void (*)(BSPlatform::BNetUGCServicesStatus);

// The callable of the table at 0x19051b8: a function pointer (type from the table's RTTI).
using BNetResultUIntCallback = void (*)(BSPlatform::BNetResult, unsigned int);

// The callable of the table at 0x1905180: a function pointer (type from the table's RTTI).
using DownloadAllResultBNetResultUIntCallback = void (*)(DownloadAll::DownloadAllResult, BSPlatform::BNetResult, unsigned int);

// The callable of the table at 0x1905148: a function pointer (type from the table's RTTI).
using DownloadableContentResultStringCallback = void (*)(DownloadableContent::DownloadableContentResult, char const*);

// The callable of the table at 0x1905110: a function pointer (type from the table's RTTI).
using DownloadableContentResultBNetResultCallback = void (*)(DownloadableContent::DownloadableContentResult, BSPlatform::BNetResult);

// The callable of the table at 0x1905778: a lambda (RTTI name hash beginning 656b621c), called with
// (BSPlatform::BNetResult, std::uint64_t). It captures 8 bytes whose meaning is unknown.
struct Lambda656b621c
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the table at 0x1905ab8: a lambda (RTTI name hash beginning 6a0c3a39), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::ContentIdResolution, BSTArrayHeapAllocator> const&). It captures 8 bytes whose meaning is unknown.
struct Lambda6a0c3a39
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::ContentIdResolution, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x19069a0: a lambda (RTTI name hash beginning b7cf2f50), called with
// (BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSEntitlement, BSTArrayHeapAllocator> const&). It captures 8 bytes whose meaning is unknown.
struct Lambdab7cf2f50
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSEntitlement, BSTArrayHeapAllocator> const&) const;
};

// The callable of the table at 0x190de08: a lambda (RTTI name hash beginning 036154ee), called with
// (BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&). It captures 8 bytes whose meaning is unknown.
struct Lambda036154ee
{
    const void* capture00;  // 00
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&) const;
};
