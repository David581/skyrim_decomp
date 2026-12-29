// Source exposure: binary-analysis (pinned image listing, merged FreeFunction_dcc2c0.h and FreeFunction_e620d0.h)
// Code origin: original stream writer with iterator adapted from merged FreeFunction_dcc2c0.h
// Adapted bodies: Table::Begin, Cursor::Advance and Cursor::Done from FreeFunction_dcc2c0.h
// SPDX-License-Identifier: CC0-1.0
// Functione60d00, Records_e60d00, Item, Node, Buckets, Table, Cursor, Size, TextHeader, taggedSizeLow, taggedSizeHigh, refs, Characters, NameIterator, Collection, At, Begin, Get, Done, Advance: GUESS(low)
// source, stream, version, key, flags, value, next, count, index, mask, buckets, table, current, items, capacity, names, i, it, text, record, data: GUESS(low)
// Details, details, owner, kind, id, start, end: GUESS(low)
#pragma once

#include "FreeFunction_e620d0.h"
#include "FreeFunction_cfeb40.h"

namespace Records_e60d00
{
// A string allocation has a size, a reference count and then its characters.
struct TextHeader
{
    unsigned taggedSizeLow;
    unsigned taggedSizeHigh;
    int refs;

    // Return the character data following the string header.
    const char* Characters() const { return reinterpret_cast<const char*>(this + 1); }
};
static_assert(sizeof(TextHeader) == 12, "string prefix");

struct Item
{
    std::uint64_t key;
    std::uint64_t owner;
    unsigned flags;
    std::uint64_t value;
};

struct Details
{
    unsigned char unk00[16];
    std::uintptr_t text;
    unsigned kind;
    std::uint64_t id;
    unsigned start;
    unsigned end;
};

struct Node
{
    std::int64_t next;
    std::uint64_t unk08;
    std::uint64_t key;
    Details* details;
};

struct Buckets
{
    std::size_t count;
    std::size_t mask;

    // Read a bucket from the node array following this header.
    const Node& At(std::size_t index) const
    {
        return reinterpret_cast<const Node*>(this + 1)[index];
    }
};

struct Table
{
    const Buckets* buckets;

    // Return the number of occupied buckets, including zero before allocation.
    std::size_t Size() const
    {
        if (!buckets) {
            return 0;
        }
        return buckets->count;
    }

    struct Cursor
    {
        const Table* table;
        std::int64_t index;

        // Stop when there is no table or the cursor has passed the last bucket.
        bool Done() const
        {
            return !table || !table->buckets || index > static_cast<std::int64_t>(table->buckets->mask);
        }

        // Read the current occupied bucket.
        const Node& Get() const { return table->buckets->At(index); }

        // Step past the current entry and any following empty buckets.
        void Advance()
        {
            const auto* data = table->buckets;
            if (index <= static_cast<std::int64_t>(data->mask)) {
                ++index;
                while (static_cast<std::size_t>(index) <= data->mask && data->At(index).next == -2) {
                    ++index;
                }
            }
        }
    };

    struct NameIterator : Cursor
    {
        // Start the name iterator at the supplied bucket position.
        NameIterator(const Cursor& current) : Cursor(current) {}
    };

    // Find the first occupied bucket or return an end cursor.
    Cursor Begin() const
    {
        if (!buckets) {
            return { nullptr, 0 };
        }
        std::size_t index = 0;
        while (index <= buckets->mask && buckets->At(index).next == -2) {
            ++index;
        }
        return { this, static_cast<std::int64_t>(index) };
    }
};

// A versioned collection of records and its string table.
struct Collection
{
    unsigned char unk00[16];
    Item* items;
    std::size_t count;
    std::size_t capacity;
    Table names;
};
}

void Functione60d00(const Records_e60d00::Collection* source, Stream_e620d0* stream, unsigned version);
