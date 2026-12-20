// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionaaf2f0, WriterInterfaceaaf2f0, StringRefaaf2f0, StreamWriteraaf2f0, g_nullLit_aaf2f0, Slot00, Slot01, Slot02, Slot03, Slot04, data, length, writer, unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_nullLit_aaf2f0[];

class WriterInterfaceaaf2f0 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(const char* text, std::int32_t count);
};

struct StringRefaaf2f0 {
    const char*  data;
    std::int32_t length;
};

struct StreamWriteraaf2f0 {
    std::uint8_t           unk00[0x10];
    WriterInterfaceaaf2f0* writer;
};

static_assert(offsetof(StringRefaaf2f0, length) == 0x8, "length sits at 0x8");
static_assert(offsetof(StreamWriteraaf2f0, writer) == 0x10, "writer sits at 0x10");

// Writes the string buffer or a null placeholder to the underlying writer and returns self.
StreamWriteraaf2f0* Functionaaf2f0(StreamWriteraaf2f0* self, const StringRefaaf2f0* str);  // compared: 0xaaf2f0
