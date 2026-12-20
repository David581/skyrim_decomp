// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::StringLH_HashNode, Scaleform::StringLH_HashNode::NodeRef, Scaleform::String, Scaleform::GFx::ResourceHandle, Scaleform::GFx::Resource, Scaleform::String::NoCaseHashFunctor: STANDIN GUESS(low)
// Scaleform::StringLH_HashNode::operator=: CRASHLOGGER_PDB(59818@2026.10.24)
// first, second, NodeRef, pFirst, pSecond, state, object, unk04, unk10, Assigncfd1f0, AddRefd077d0, Releasedd07fb0, unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform {

struct String
{
    // Copies the other string into this one.
    void Assigncfd1f0(const String* other);

    struct NoCaseHashFunctor
    {
        std::uint8_t unk00[1];
    };

    void* unk00;
};

namespace GFx {

struct Resource
{
    // Takes a reference.
    void AddRefd077d0();
    // Drops a reference.
    void Releasedd07fb0();

    std::uint8_t unk00[1];
};

struct ResourceHandle
{
    std::uint32_t state;
    std::uint8_t  unk04[4];
    Resource*     object;
};
static_assert(offsetof(ResourceHandle, object) == 0x08, "object sits at 0x08");

}  // namespace GFx

template <class First, class Second>
struct StringLH_HashNode;

template <>
struct StringLH_HashNode<GFx::ResourceHandle, String::NoCaseHashFunctor>
{
    struct NodeRef
    {
        const String*           pFirst;
        const GFx::ResourceHandle* pSecond;
    };

    // Copies the key string and the resource handle from the reference, adjusting reference counts.
    void operator=(const NodeRef& src);  // compared: 0xd7cae0

    String              first;
    GFx::ResourceHandle second;
};
static_assert(sizeof(StringLH_HashNode<GFx::ResourceHandle, String::NoCaseHashFunctor>) == 0x18, "node spans 0x18 bytes");

}  // namespace Scaleform
