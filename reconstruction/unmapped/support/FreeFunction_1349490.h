// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1349490, FixedVector_1349490, Storage_1349490, Fill_1349490, members, referenced symbols: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

struct Storage_1349490;

// Passed by value to the growth routine of the heap storage.
struct Fill_1349490
{
    Storage_1349490*     storage;  // 00
    const std::uint32_t* value;    // 08
};

struct Storage_1349490
{
    void Reallocate_1348cb0(std::size_t a_count);
    void EmplaceReallocate_1344c50(std::uint32_t* a_where, const std::uint32_t& a_value);
    void Resize_13450a0(std::size_t a_count, Fill_1349490 a_fill);

    void Resize(std::size_t a_count, const std::uint32_t& a_value)
    {
        Resize_13450a0(a_count, Fill_1349490{ this, &a_value });
    }

    void Reserve(std::size_t a_count)
    {
        if (a_count > static_cast<std::size_t>(end - first)) {
            if (a_count > 0x3FFFFFFFFFFFFFFF) {
                Xlength_1348e80();
            }
            Reallocate_1348cb0(a_count);
        }
    }

    void PushBack(const std::uint32_t& a_value)
    {
        if (end != last) {
            *last = a_value;
            ++last;
        } else {
            EmplaceReallocate_1344c50(last, a_value);
        }
    }

    [[noreturn]] static void Xlength_1348e80();

    std::uint32_t* first;  // 00
    std::uint32_t* last;   // 08
    std::uint32_t* end;    // 10
};

struct FixedVector_1349490
{
    Storage_1349490 heap;           // 00
    std::size_t     size;           // 18
    std::uint32_t   inlineData[4];  // 20
};
static_assert(offsetof(FixedVector_1349490, inlineData) == 0x20, "inlineData offset");

extern std::int32_t g_logCategory_1349490;
extern const char   g_warningFormat_1349490[];
extern const char   g_warningText_1349490[];

bool IsFiltered_128c360(std::int32_t a_category, std::int32_t a_level);
bool IsBuffered_128c380();
std::int32_t Level_128c340(std::int32_t a_category);
bool ShouldLog_128c1a0(std::int32_t a_level, std::int32_t a_category);
void Record_12586a0(std::int32_t a_level, const char* a_format, const char* a_text);
void Print_12586e0(std::int32_t a_level, const char* a_format, const char* a_text);

void Function1349490(FixedVector_1349490& a_vector, std::size_t a_count, const std::uint32_t& a_value);  // compared: 0x1349490
