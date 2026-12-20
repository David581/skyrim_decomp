// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// FILEFile: STANDIN GUESS(low)
// FILEFile::Close, FILEFile::opened, FILEFile::fp, FILEFile::errorCode, ErrnoToFileError, stream, unk00, unk19, unk28: GUESS(low)
// fclose, _errno: CRT names
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" int __cdecl fclose(void* stream);
extern "C" int* __cdecl _errno();

class FILEFile {
public:
    // Closes the underlying C stream and records any resulting error code.
    bool Close();  // compared: 0xeaa5a0

    std::uint8_t  unk00[0x18];
    bool          opened;
    std::uint8_t  unk19[0x07];
    void*         fp;
    std::uint32_t unk28;
    std::uint32_t errorCode;
};
static_assert(offsetof(FILEFile, opened) == 0x18, "opened sits at 0x18");
static_assert(offsetof(FILEFile, fp) == 0x20, "fp sits at 0x20");
static_assert(offsetof(FILEFile, errorCode) == 0x2C, "errorCode sits at 0x2C");
