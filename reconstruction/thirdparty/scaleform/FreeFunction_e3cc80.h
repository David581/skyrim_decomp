// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TextBuffer::AppendTrailingNull: CRASHLOGGER_PDB(59818@2026.10.24)
// TextBuffer: STANDIN GUESS(low)
// data00, size08, capacity10: GUESS(low)
// Functione3cf90: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct TextBuffer;

// Callee at 0xe3cf90: reserves storage for appended characters and returns the write slot (name unknown).
std::uint16_t* Functione3cf90(TextBuffer* a_buffer, void* a_allocator, std::uint64_t a_size, std::int32_t a_count);

struct TextBuffer {
    std::uint16_t* data00;
    std::uint64_t size08;
    std::uint64_t capacity10;

    void AppendTrailingNull(void* a_allocator);  // compared: 0xe3cc80
};
