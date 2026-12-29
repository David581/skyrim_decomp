// Source exposure: mixed (the pinned image listing; the included headers, labelled there; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: written from the pinned image listing; AllocateBytes133ea00 follows the merged unmapped/support/FreeFunction_133e600.cpp (this project).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AllocateBytes133ea00, from AllocateBytes133e600 in unmapped/support/FreeFunction_133e600.cpp (CC0-1.0).
// FileState133ea00, kClosed, kOpen, kFailed, FileStream133ea00, Read, a_path, a_buffer, a_count, state, size, position, file: GUESS(low) STANDIN; one class for what the merged FreeFunction_1388ba0.h, FreeFunction_1388d30.h and Obj1388cb0.h show in three views, none of which has the constructor, the read and the destructor together
// HashText133ea00, HashTextTag133ea00, a_text: GUESS(low) STANDIN; the text of the merged InlineText_133e780.h, declared again because that class has no constructor for an empty text
// kReadSize133ea00, ConstructAll133ea00, AllocateBytes133ea00, FreeBytes133ea00, UpdateFromFile133ea00, a_first, item, block, header, a_bytes, a_file, a_digest, bufferSize, buffer, count: GUESS(low)
// HashFileMd5_133ea00, HashFileSha256_133ec40, a_mode: GUESS(low)
// Md5Digest_133e940, Sha256Text133eb90, InlineText130c6e0, gGlobalAllocFn, gGlobalFreeFn: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../buffers/InlineText130c6e0.h"
#include "FreeFunction_133e940.h"
#include "FreeFunction_133eb90.h"
#include "FreeFunction_14261c0.h"

// What a file stream is doing.
enum class FileState133ea00 : std::uint32_t
{
    kOpen = 0,
    kClosed = 1,
    kFailed = 2
};

// A file that is read from start to end.
class FileStream133ea00
{
public:
    explicit FileStream133ea00(const char* a_path);  // callee at 0x1388ba0, opens the file and measures it
    ~FileStream133ea00();                            // callee at 0x1388cb0, closes the file

    // Reads up to a_count bytes and returns how many it read; zero when the file is not open.
    std::size_t Read(void* a_buffer, std::size_t a_count);  // callee at 0x1388d30

    FileState133ea00 state;     // 00
    std::size_t      size;      // 08
    std::size_t      position;  // 10
    void*            file;      // 18
};
static_assert(offsetof(FileStream133ea00, size) == 0x08, "FileStream133ea00::size offset");
static_assert(sizeof(FileStream133ea00) == 0x20, "FileStream133ea00 size");

// Keeps this text type apart from others of the same capacity.
struct HashTextTag133ea00;

// A hash as text, or nothing.
class HashText133ea00 : public InlineText130c6e0<0x40, HashTextTag133ea00>
{
public:
    // Starts empty.
    HashText133ea00() {}
    HashText133ea00(const char* a_text);  // callee at 0x133e780
};
static_assert(sizeof(HashText133ea00) == 0x68, "HashText133ea00 size");

// The most that is read from a file at once.
constexpr std::size_t kReadSize133ea00 = 0x19000;

// Makes a_count items in a row at a_first, each with its default value.
template <class T>
inline void ConstructAll133ea00(T* a_first, std::size_t a_count)
{
    for (T* item = a_first; item < a_first + a_count; ++item) {
        ::new (item) T();
    }
}

// Allocates a_count zero bytes. How many there are is kept in front of them.
inline std::uint8_t* AllocateBytes133ea00(std::size_t a_count)
{
    std::size_t* block = static_cast<std::size_t*>(gGlobalAllocFn(sizeof(std::size_t) + a_count));
    *block = a_count;
    // The bytes start behind the count.
    ++block;
    ConstructAll133ea00(reinterpret_cast<std::uint8_t*>(block), a_count);
    return reinterpret_cast<std::uint8_t*>(block);
}

// Gives back bytes from AllocateBytes133ea00 while both memory hooks are set.
inline void FreeBytes133ea00(std::uint8_t* a_bytes)
{
    if (a_bytes) {
        std::size_t* header = reinterpret_cast<std::size_t*>(a_bytes) - 1;
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(header);
        }
    }
}

// Reads a_file to its end and adds everything to a_digest.
template <class Digest>
inline void UpdateFromFile133ea00(Digest& a_digest, FileStream133ea00& a_file)
{
    const std::size_t bufferSize = a_file.size > kReadSize133ea00 ? kReadSize133ea00 : a_file.size;
    std::uint8_t* buffer = AllocateBytes133ea00(bufferSize);
    while (const std::size_t count = a_file.Read(buffer, bufferSize)) {
        a_digest.Update(buffer, count);
    }
    FreeBytes133ea00(buffer);
}

HashText133ea00 HashFileMd5_133ea00(const char* a_path, std::uint32_t a_mode);  // compared: 0x133ea00
HashText133ea00 HashFileSha256_133ec40(const char* a_path);                     // compared: 0x133ec40
