// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::WStringBuffer: STANDIN GUESS(low)
// Scaleform::WStringBuffer::SetString: CRASHLOGGER_PDB(59818@2026.10.24)
// WStringBuffer::pData, WStringBuffer::Resizee2e6d0, WideLengthcfc570, CopyBytes15a97ec: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform {

class WStringBuffer
{
public:
    // Resizes the buffer for the given number of wide characters.
    bool Resizee2e6d0(std::size_t length);

    // Copies the wide string into the buffer, measuring it first when no length is given.
    void SetString(const wchar_t* str, std::size_t length = static_cast<std::size_t>(-1));  // compared: 0xe2e800

    wchar_t* pData;
};

}  // namespace Scaleform

// Counts the wide characters before the terminator.
std::size_t WideLengthcfc570(const wchar_t* str);

// Copies bytes between non-overlapping buffers.
void* CopyBytes15a97ec(void* dest, const void* src, std::size_t count);
