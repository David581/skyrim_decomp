// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringNode_db33a0, StringManager_db33a0, GlobalContext_db33a0, StringCtx_db33a0, String_db33a0: GUESS(low) STANDIN
// unk00, unk08, refCount, emptyNode, unk18, stringManager, globalContext, node: GUESS(low)
// CreateNode, Manager, Attach, MeasureRange, a_context, a_start, a_end, a_text, a_length, a_node, length, raw: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// A reference-counted string node.
struct StringNode_db33a0
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(StringNode_db33a0, refCount) == 0x10, "StringNode_db33a0::refCount offset");

// Allocates or interns string nodes by text pointer and byte length.
struct StringManager_db33a0
{
    StringNode_db33a0* CreateNode(const char* a_text, std::size_t a_length);  // callee at 0xd0a130
};

// Shared string table state holding the empty node and string manager.
struct GlobalContext_db33a0
{
    std::uint64_t         unk00;          // 000
    std::uint64_t         unk08;          // 008
    StringNode_db33a0*    emptyNode;      // 010
    std::uint64_t         unk18[156];     // 018
    StringManager_db33a0* stringManager;  // 4F8
};
static_assert(offsetof(GlobalContext_db33a0, emptyNode) == 0x10, "GlobalContext_db33a0::emptyNode offset");
static_assert(offsetof(GlobalContext_db33a0, stringManager) == 0x4F8, "GlobalContext_db33a0::stringManager offset");

struct StringCtx_db33a0
{
    // Returns the string manager owned by the global context.
    StringManager_db33a0* Manager() const
    {
        return globalContext->stringManager;
    }

    GlobalContext_db33a0* globalContext;  // 00
};

// Computes the non-negative byte length of [a_start, a_end), or strlen(a_start) when a_end is null.
inline int MeasureRange(const char* a_start, const char* a_end)
{
    const int raw = !a_end ? static_cast<int>(std::strlen(a_start)) : static_cast<int>(a_end - a_start);
    return raw >= 0 ? raw : 0;
}

// A counted reference to a string node.
struct String_db33a0
{
    String_db33a0(StringCtx_db33a0* a_context, const char* a_start, const char* a_end);  // compared: 0xdb33a0

    // Stores a_node and increments its reference count.
    void Attach(StringNode_db33a0* a_node)
    {
        node = a_node;
        ++a_node->refCount;
    }

    StringNode_db33a0* node;  // 00
};
