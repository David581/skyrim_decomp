// Source exposure: mixed (type descriptors; community declarations; sibling sources and symbol names through the merged units named below and included; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk over the table is adapted from the merged bscore/BSTHashMap_3d90a0.h, whose own source is a sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileLocation::DoCreateStream, LooseFileLocation::DoTraversePrefix, LooseFileLocation::DoDelete, LooseFileLocation::prefix, LooseFileLocation::minimumAsyncPacketSize, LooseFileLocation::asyncSupported: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here in LooseFileLocation_15148e0
// LooseFileLocation_15148e0, ShaderIdSet_15148e0, ShaderIdTable_15148e0, ShaderIdTable_15148e0::const_iterator, ShaderIdSet_15148e0::WriteTo, LocationPrefix_15148e0, StreamTraits_15148e0, StreamTraits_15148e0::Write, WriteText_15148e0, FormatText_15148e0, MakeDirectory_15148e0, FirstUsedEntry, begin, end, current, last, unk00, table, text, g_dataFolder17ff758, g_shaderFolder1b3df60, g_idLine1b3df58, a_path, a_stream, a_location, a_readOnly, a_traverser, a_current, a_last, a_other, a_first, a_text, a_size, a_buffer, a_format, a_fileName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "bscore/BSTSetBase_641700.h"
#include "bssystem/BSOStream_fe4900.h"
#include "bssystem/LocationTree_ed13b0.h"

extern const char g_dataFolder17ff758[];    // data at 0x17ff758
extern const char g_shaderFolder1b3df60[];  // data at 0x1b3df60
extern const char g_idLine1b3df58[];        // data at 0x1b3df58, the format of one line

int FormatText_15148e0(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990
int MakeDirectory_15148e0(const char* a_path);                                          // callee at 0xec0d80

// Partial view of BSFixedString: the declaration that comes with the stream header has no constructor from a text.
class LocationPrefix_15148e0
{
public:
    explicit LocationPrefix_15148e0(const char* a_text);  // callee at 0xeb0f90
    ~LocationPrefix_15148e0();                            // callee at 0xeb1100

    const char* text;  // 00
};

// A folder that holds loose files. The merged BSResource::LooseFileLocation (bssystem/LooseFileLocation_17c1790.h) has
// no constructor from a folder, and its header cannot be combined with the stream header.
class LooseFileLocation_15148e0 : public BSResource::Location
{
public:
    explicit LooseFileLocation_15148e0(const char* a_path) :
        prefix(a_path), minimumAsyncPacketSize(0x10000), asyncSupported(false)
    {
    }

    ~LooseFileLocation_15148e0() override {}  // 00

    BSResource::ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<BSResource::Stream>& a_stream,
        BSResource::Location*& a_location, bool a_readOnly) override;                                               // 03
    BSResource::ErrorCode DoTraversePrefix(const char* a_path, BSResource::LocationTraverser& a_traverser) override;  // 05
    BSResource::ErrorCode DoDelete(const char* a_path) override;                                                    // 08, callee at 0xed4940

    LocationPrefix_15148e0 prefix;                  // 10
    std::uint32_t          minimumAsyncPacketSize;  // 18
    bool                   asyncSupported;          // 1C
};
static_assert(sizeof(LooseFileLocation_15148e0) == 0x20, "LooseFileLocation_15148e0 size");

// The write call of the stream traits, which the included header leaves out.
struct StreamTraits_15148e0 : public BSIOStreamTraits
{
    std::uint64_t Write(const void* a_buffer, std::uint32_t a_size);  // callee at 0xfe4600
};

// Writes a text without its end mark.
inline void WriteText_15148e0(BSOStream& a_stream, const char* a_text)
{
    const std::uint32_t size = static_cast<std::uint32_t>(strlen(a_text));
    static_cast<StreamTraits_15148e0&>(static_cast<BSIOStreamTraits&>(a_stream)).Write(a_text, size);
}

// The hash table of the ids, with a walk over its used entries.
class ShaderIdTable_15148e0 : public BSTSetTable_641700<std::uint32_t>
{
public:
    struct const_iterator
    {
        const_iterator(const EntryType* a_current, const EntryType* a_last) : current(a_current), last(a_last) {}

        std::uint32_t operator*() const { return current->key; }

        // Goes to the next used entry.
        const_iterator& operator++()
        {
            do {
                ++current;
            } while (current < last && !current->pNext);
            return *this;
        }

        bool operator!=(const const_iterator& a_other) const { return current != a_other.current; }

        const EntryType* current;  // 00
        const EntryType* last;     // 08
    };

    // The first used entry.
    const_iterator begin() const
    {
        const_iterator it(nullptr, nullptr);
        if (pTable) {
            it.current = pTable;
            it.last = pTable + uiSize;
            it.current = FirstUsedEntry(it.current, it.last);
        }
        return it;
    }

    // The place after the last entry.
    const_iterator end() const
    {
        const_iterator it(nullptr, nullptr);
        if (pTable) {
            it.current = pTable + uiSize;
            it.last = it.current;
        }
        return it;
    }

private:
    // Returns the first used entry from a place on, or the end.
    static const EntryType* FirstUsedEntry(const EntryType* a_first, const EntryType* a_last)
    {
        bool found = false;
        while (!found && a_first < a_last) {
            if (a_first->pNext) {
                found = true;
            } else {
                ++a_first;
            }
        }
        return a_first;
    }
};

// guess: a set of shader ids.
class ShaderIdSet_15148e0
{
public:
    void WriteTo(const char* a_fileName) const;  // compared: 0x15148e0

    std::uint64_t         unk00;  // 00
    ShaderIdTable_15148e0 table;  // 08
};
static_assert(offsetof(ShaderIdSet_15148e0, table) == 0x08, "ShaderIdSet_15148e0::table offset");
static_assert(sizeof(ShaderIdSet_15148e0) == 0x30, "ShaderIdSet_15148e0 size");
