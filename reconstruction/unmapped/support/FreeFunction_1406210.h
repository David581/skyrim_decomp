// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Open: CRASHLOGGER_PDB(59818@2026.10.24); bnet::QueryArray::Open
// QueryArray1406210: STANDIN GUESS(low)
// gDelimFirst1406210, gDelimNext1406210: GUESS(low)
// unk00, count, hasElement, isOpen: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const char gDelimFirst1406210[];
extern const char gDelimNext1406210[];

struct QueryArray1406210 {
    void Append(const char* text, std::uint32_t len);
    std::uint8_t  unk00[0x218];
    std::uint64_t count;
    bool          hasElement;
    bool          isOpen;
};
static_assert(offsetof(QueryArray1406210, count) == 0x218, "count sits at 0x218");
static_assert(offsetof(QueryArray1406210, hasElement) == 0x220, "hasElement sits at 0x220");
static_assert(offsetof(QueryArray1406210, isOpen) == 0x221, "isOpen sits at 0x221");

// Writes the element separator when the array is open, then counts the element.
void Open(QueryArray1406210* array);  // compared: 0x1406210
