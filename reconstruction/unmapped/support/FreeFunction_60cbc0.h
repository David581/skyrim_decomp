// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, with field offsets checked against unmapped/support/FileSearch_ec0ce0.h.
// Function60cbc0, Directory60cbc0, Visitor60cbc0, Visit, Next, Format60cbc0, g_current60cbc0, g_parent60cbc0, g_format60cbc0, IsDirectory, find, attributes, unk0C, name, unk138, unk250, path, error, visitor, recurse, child, result, done, search, kContinue, kRegularFile, kDirectory: GUESS(low); inferred from the recursive file search and Win32 record layout.
// _stricmp: OBSERVED; the imported comparison.
#pragma once

#include <cstddef>
#include <cstdint>

struct Directory60cbc0
{
    explicit Directory60cbc0(const char* path);  // callee at 0xec0af0
    ~Directory60cbc0();  // callee at 0xec0b30
    unsigned Next(bool& done);  // callee at 0xec0ce0

    // Test the directory attribute of the current result.
    inline bool IsDirectory() const
    {
        constexpr unsigned kDirectory = 4;
        return (attributes >> kDirectory) & 1;
    }

    void* find;                      // 000
    unsigned attributes;             // 008
    std::uint8_t unk0C[0x28];
    char name[260];                  // 034
    std::uint8_t unk138[0x10];
    char path[260];                  // 148
    unsigned error;                  // 24C
    std::uint64_t unk250;            // 250, initialized by the constructor
};
static_assert(offsetof(Directory60cbc0, name) == 0x34, "name offset");
static_assert(offsetof(Directory60cbc0, error) == 0x24C, "error offset");

class Visitor60cbc0
{
public:
    int Visit(const char* path);  // callee at 0x60cfd0
};

extern const char g_current60cbc0[];
extern const char g_parent60cbc0[];
extern const char g_format60cbc0[];
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
int Format60cbc0(char*, std::size_t, const char*, ...); // callee at 0x118990
int Function60cbc0(const char* path, Visitor60cbc0* visitor, bool recurse);
