// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; all names invented.
// SPDX-License-Identifier: CC0-1.0
// Function14ab360, Page_14ab360, Cursor_14ab360, Queue_14ab360, Buffer_14ab360, Stream_14ab360, Table_14ab360, CopyBytes_10c240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

void CopyBytes_10c240(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);  // callee at 0x10c240

struct Page_14ab360
{
    const char*   items[32];  // 000
    Page_14ab360* next100;    // 100
};

struct Cursor_14ab360
{
    const char* const& operator*() const { return *item; }
    bool               operator!=(const Cursor_14ab360& a_other) const { return item != a_other.item; }

    Cursor_14ab360& operator++()
    {
        ++item;
        if (item >= &page->items[32]) {
            page = page->next100;
            if (page) {
                item = page->items;
            }
        }
        return *this;
    }

    const char**  item;  // 00
    Page_14ab360* page;  // 08
};

struct Queue_14ab360
{
    Cursor_14ab360 begin() const
    {
        if (head30 == tail28) {
            return Cursor_14ab360{ end().item, nullptr };
        }
        return Cursor_14ab360{ headPage08 ? head30 : nullptr, headPage08 };
    }

    Cursor_14ab360 end() const
    {
        const char** item = tail28;
        if (tailPage18 && item >= &tailPage18->items[32] && tailPage18->next100) {
            item = tailPage18->next100->items;
        }
        return Cursor_14ab360{ item, tailPage18 };
    }

    std::uint64_t unk00;       // 00
    Page_14ab360* headPage08;  // 08
    std::uint64_t unk10;       // 10
    Page_14ab360* tailPage18;  // 18
    std::uint64_t unk20;       // 20
    const char**  tail28;      // 28
    const char**  head30;      // 30
    std::uint32_t count38;     // 38
};

struct Buffer_14ab360
{
    // Appends a 16-bit length followed by the characters.
    void WriteString(const char* a_string)
    {
        const std::uint32_t length = a_string ? static_cast<std::uint32_t>(std::strlen(a_string)) : 0;
        *reinterpret_cast<std::uint16_t*>(cursor10) = static_cast<std::uint16_t>(length);
        cursor10 += sizeof(std::uint16_t);
        if (length != 0) {
            CopyBytes_10c240(cursor10, capacity08 - (cursor10 - begin00), a_string, length);
            cursor10 += length;
        }
    }

    std::uint8_t* begin00;     // 00
    std::size_t   capacity08;  // 08
    std::uint8_t* cursor10;    // 10
};

class Stream_14ab360
{
public:
    virtual ~Stream_14ab360();                                                  // 00
    virtual void          Unk01();                                              // 01
    virtual void          Unk02();                                              // 02
    virtual void          Unk03();                                              // 03
    virtual void          Unk04();                                              // 04
    virtual std::uint32_t Write(std::size_t a_size, const char* a_data);        // 05

    std::uint32_t Reserve(std::size_t a_size);           // callee at 0x2fec00
    std::uint32_t WriteUInt16(std::uint16_t a_value);    // callee at 0x9bb300
    std::uint32_t WriteUInt32(std::uint32_t a_value);    // callee at 0x9b0ce0

    std::uint32_t WriteString(const char* a_string)
    {
        const std::uint32_t length = a_string ? static_cast<std::uint32_t>(std::strlen(a_string)) : 0;
        std::uint32_t       error;
        if (buffered18 && buffer10) {
            error = Reserve(static_cast<std::size_t>(length) + sizeof(std::uint16_t));
            if (error == 0) {
                buffer10->WriteString(a_string);
            }
        } else {
            error = WriteUInt16(static_cast<std::uint16_t>(length));
            if (error == 0 && length != 0) {
                error = Write(length, a_string);
            }
        }
        return error;
    }

    std::uint64_t   unk08;       // 08
    Buffer_14ab360* buffer10;    // 10
    bool            buffered18;  // 18
};

struct Table_14ab360
{
    // Writes the string count at the configured width.
    bool WriteCount(Stream_14ab360* a_stream) const
    {
        const std::uint32_t count = strings00->count38;
        bool                ok = true;
        switch (indexSize10) {
        case 0:
            ok = a_stream->WriteUInt16(static_cast<std::uint16_t>(count)) == 0;
            break;
        case 1:
            ok = a_stream->WriteUInt32(count) == 0;
            break;
        default:
            break;
        }
        return ok;
    }

    Queue_14ab360* strings00;    // 00
    std::uint64_t  unk08;        // 08
    std::uint32_t  indexSize10;  // 10
};

bool Function14ab360(const Table_14ab360* a_table, Stream_14ab360* a_stream);  // compared: 0x14ab360
