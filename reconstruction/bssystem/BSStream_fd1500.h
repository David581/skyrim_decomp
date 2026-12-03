// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSStream, FreeAllObjects, objectRefMap: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, FreeLoadData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, ResetStreamState: GUESS(low)
// _base, unk01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class NiStream
{
public:
    void ResetStreamState();
    void FreeLoadData();
};

// BSStreamRefMapPointer: GUESS(low); pointer wrapper for objectRefMap with a non-trivial default constructor
class BSStreamRefMapPointer
{
public:
    BSStreamRefMapPointer() : ptr(nullptr) {}

private:
    void* ptr;  // 00
};
static_assert(sizeof(BSStreamRefMapPointer) == 8, "BSStreamRefMapPointer size");

// Owner is BSStream: the PDB layout places the NiStream part at offset 0 and objectRefMap at 0x2a8.
// The NiStream part is declared with no size here, so the bytes after it are named by offset.
class BSStream
{
public:
    void FreeAllObjects();

    NiStream _base;  // 00: NiStream part, size not declared here
    // unk01..unk2a7: GUESS(low); unknown fields named by their offsets
    std::uint8_t unk01[0x2a7];
    BSStreamRefMapPointer objectRefMap;  // 2a8
};
static_assert(offsetof(BSStream, objectRefMap) == 0x2a8, "BSStream::objectRefMap offset");
