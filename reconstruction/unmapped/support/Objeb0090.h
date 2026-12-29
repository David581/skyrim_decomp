// Source exposure: mixed (the pinned image listing; the C runtime's public declaration of _splitpath_s).
// Code origin: original reconstruction from the pinned image listing; the import and the four buffers it fills are named now.
// SPDX-License-Identifier: CC0-1.0
// Objeb0090, Objeb0090::Objeb0090, folder, drive, extension, name, unk303, kPartSize, kDriveSize, a_path: GUESS(low); the class is not identified
// _splitpath_s: the C runtime; the function that the image imports
#pragma once

#include <cstddef>

// The parts of a path.
class Objeb0090
{
public:
    static constexpr std::size_t kPartSize = 0x100;
    static constexpr std::size_t kDriveSize = 3;

    explicit Objeb0090(const char* a_path);  // compared: 0xeb0090

    char folder[kPartSize];     // 000
    char drive[kDriveSize];     // 100
    char extension[kPartSize];  // 103
    char name[kPartSize];       // 203
    bool unk303;                // 303
};
static_assert(offsetof(Objeb0090, drive) == 0x100, "Objeb0090::drive offset");
static_assert(offsetof(Objeb0090, extension) == 0x103, "Objeb0090::extension offset");
static_assert(offsetof(Objeb0090, name) == 0x203, "Objeb0090::name offset");
static_assert(offsetof(Objeb0090, unk303) == 0x303, "Objeb0090::unk303 offset");
