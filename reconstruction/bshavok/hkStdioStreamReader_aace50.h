// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, sibling symbol-file names labelled below).
// Code origin: original, from the pinned image listing.
// hkStdioStreamReader, ~hkStdioStreamReader: CRASHLOGGER_PDB(59818@2026.10.24)
// m_handle: SYMBOLS(fo4-pdb); offset 0x18 taken from this function's accesses, not from the Fallout 4 layout
// hkBaseObject, unk08, unk10, _iobuf, fclose: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the C runtime file type; only used as a pointer here.
struct _iobuf;

// Stand-in for the C runtime close call; declared only, the body is elsewhere.
// The target calls the close routine through an import pointer, so it is declared dllimport.
extern "C" __declspec(dllimport) int fclose(_iobuf* a_file) noexcept;

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}  // 00
};

class hkStdioStreamReader : public hkBaseObject
{
public:
    virtual ~hkStdioStreamReader() noexcept;  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    _iobuf*       m_handle;  // 18
};
static_assert(offsetof(hkStdioStreamReader, m_handle) == 0x18, "hkStdioStreamReader::m_handle offset");
